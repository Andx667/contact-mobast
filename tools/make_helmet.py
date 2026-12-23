"""Sheet for Arma 3's Combat Helmet (equip1, 2048 px): the Bundeswehr's Gefechtshelm in green, or with a cover.
Original pattern: no Bohemia pixels are used, only positions read off its layout and off a grid test in game.
Usage: python tools/make_helmet.py [green] [camo ...], all of them by default"""
import sys
import numpy as np
import flecktarn
from flecktarn import SIZE, camos, noise, pattern, save, wobble
from paint import BLACK, COLOUR, box, mask, ribs

SHELL, RAILS, STRAPS = (53, 57, 43), (57, 60, 45), (44, 48, 35)
SCALE = 0.75

# The whole-shell part and the crown. The ear section below the rails lies elsewhere on the sheet and stays green, as on the real cover
COVER = [((700, 60), (1320, 60), (1370, 430), (1010, 800), (660, 430)), box(1380, 0, 2048, 545)]
RAIL = [((735, 105), (820, 125), (800, 330), (800, 520), (770, 535), (690, 420), (720, 200)), ((1200, 105), (1290, 125), (1310, 420), (1270, 535), (1215, 500), (1225, 330)),
        ((1010, 485), (1115, 560), (1080, 680), (930, 680), (895, 560)),    # front mount on the whole-shell part
        ((1400, 470), (1525, 560), (1300, 775), (1245, 680)),    # front mount
        ((860, 840), (1400, 780), (1490, 730), (1720, 700), (1720, 545), (2048, 490), (2048, 640), (1850, 670), (1800, 850), (1560, 900), (1290, 870), (1290, 960), (1230, 890), (860, 890))]
DARK = [box(0, 0, 640, 900)]    # headset and other attachments
STRAP = [box(480, 630, 860, 1110), box(860, 890, 1560, 1110)]

def run(name, cloth):
    grain = (1 + 0.05 * noise(3) + 0.012 * noise(60))[..., None]    # rough paint of the shell
    img = np.full((SIZE, SIZE, 3), SHELL, np.float32) * grain
    if cloth is not None:
        m = mask(COVER, 2); img = img * (1 - m) + cloth * m
    for shapes, colour, texture in ((DARK, BLACK, 1), (STRAP, STRAPS, ribs), (RAIL, RAILS, 1)):
        m = mask(shapes); img = img * (1 - m) + np.array(colour, np.float32) * texture * m
    save(img.astype(np.float32), f"helmetb/data/helmetb_{name}_co")

def cloth(name, camo):
    saturation, brightness = COLOUR[name]
    printed = wobble(pattern(camo, SCALE)); grey = printed.mean(2, keepdims=True)
    return (grey + (printed - grey) * saturation) * brightness

wanted = sys.argv[1:] or ["green", *flecktarn.CAMOS]
if "green" in wanted: run("green", None)
sys.argv[1:] = [w for w in wanted if w != "green"]
if sys.argv[1:]:
    for name, camo in camos(): run(name, cloth(name, camo))
