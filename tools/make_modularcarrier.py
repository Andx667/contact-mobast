"""Textures for the Modular Carrier Vest of Arma 3's Contact DLC: one sheet for all three models.
Painting functions from paint.py: plain carrier, camouflage on the cummerbund and everything attached to it.
Original pattern: no Bohemia pixels are used, only positions read off its layout.
Usage: python tools/make_modularcarrier.py [camo ...], all of them by default"""
import numpy as np
import paint as painting
from flecktarn import SIZE, camos, pattern, save, wobble
from paint import COLOUR, OLIVE, box, mask, paint
VIEW = painting.VIEW = 1536    # all positions below are in pixels of a 1536 px wide view of the texture
LIGHT = 1.1    # brightness of the whole sheet, for the vanilla material

# Plain carrier: front panel, back panel and the insides of both plate bags
CARRIER = [box(0, 0, 418, 515), ((430, 25), (925, 25), (925, 640), (850, 700), (760, 762), (600, 762), (510, 700), (430, 640)), box(0, 535, 382, 772)]
SHEET = dict(
  black=[box(5, 765, 305, 795), box(515, 765, 560, 822), box(640, 818, 682, 852), box(840, 822, 900, 852), box(808, 866, 888, 955), box(1008, 822, 1242, 905),    # buckles, radio, magazine elastics
         box(1250, 840, 1300, 905), box(1328, 915, 1352, 1040), box(525, 1025, 640, 1080), ((580, 1060), (690, 1020), (750, 1060), (745, 1150), (650, 1180), (585, 1150)),    # strap ends, cable reel, headset
         box(965, 1040, 1015, 1090), box(962, 1098, 1020, 1205), box(45, 1160, 75, 1265), box(1110, 1212, 1255, 1335), box(1010, 1295, 1120, 1340),    # radio, loops, pistol magazines
         box(830, 1265, 970, 1292), box(850, 1308, 965, 1335), box(398, 1280, 445, 1480), box(430, 1282, 530, 1322), box(482, 1335, 565, 1530), box(740, 1340, 800, 1520)],    # holster, tourniquet, light
  hardware=[box(210, 1085, 300, 1120), box(420, 1085, 555, 1120)])    # cylinders: torch and flare

def cloth(name, camo, scale):
    saturation, brightness = COLOUR[name]
    printed = wobble(pattern(camo, scale)); grey = printed.mean(2, keepdims=True)
    return (grey + (printed - grey) * saturation) * brightness * LIGHT

olive = np.full((SIZE, SIZE, 3), OLIVE, np.float32) * LIGHT
carrier = mask(CARRIER, 2)
for name, camo in camos():
    img = cloth(name, camo, 0.85) * (1 - carrier) + olive * carrier
    save(paint(img.astype(np.float32), SHEET, LIGHT), f"modularcarrier/data/modularcarrier_{name}_co")
