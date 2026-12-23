# Tools

Python 3.12 with `numpy` and `pillow`, and Arma 3 Tools for `ImageToPAA` (set `A3_TOOLS` if they aren't in the default folder of `flecktarn.py`).

| Script | What it does |
| --- | --- |
| `make_modularcarrier.py [CAMO ...]` | Modular Carrier Vest: one sheet for all three models, plain carrier, everything attached to it in camouflage |
| `make_helmet.py [green] [CAMO ...]` | The Gefechtshelm on Arma 3's Combat Helmet |
| `make_logos.py` | Logo, icons and Workshop preview from `img/src/*.svg`, rendered with Microsoft Edge (set `EDGE` if it isn't in its default folder) |
| `flecktarn.py` | The three patterns with their colours, and the painting functions all of them use. The same as in CUP MOBAST and RHS MOBAST: change all of them |
| `paint.py` | Steingrau-Oliv, MOLLE rows, black and olive gear, the flag patch: taken from CUP MOBAST's `make_ciras.py` |
| `make_grids.py OUT_DIR` | Numbered test grids for reading a new model's UV layout in game |
| `capture/capture.py OUT_DIR` | Starts Arma 3 with the dev build and photographs every vest, front and back |
| `capture/build_icons.py OUT_DIR --sheets-only` | Turns those photos into two overview sheets. Always add `--sheets-only`, or it overwrites the inventory pictures with its own |
| `hemtt photoshoot` | The inventory pictures (`data/ui`). It only makes missing ones, so delete the outdated ones first. Start it in a console window of its own (e.g. `start hemtt photoshoot`): with its output redirected it quits without doing anything. If it stops with "file in use", run it again |
| `capture/capture.py OUT_DIR tools/capture/emb_gallery.Stratis` | The outdoor pictures for `img/gallery_*.jpg` (needs BWMod) |
| `show_vests.sqf` | For the debug console: all vests of one camouflage on soldiers |
| `config_style_checker.py`, `stringtable_validator.py` | The CI checks |

## After changing a texture

1. `python tools/make_modularcarrier.py`. Without a name (`flecktarn`, `tropentarn`, `multitarn`) it makes every camouflage. Set the variable `PREVIEW` to a folder to get PNGs as well
2. `hemtt dev`
3. `python tools/capture/capture.py OUT_DIR`, then `python tools/capture/build_icons.py OUT_DIR --sheets-only`, and look at `OUT_DIR/overview_front.png` and `overview_back.png`
4. Delete the `data/ui` pictures of the changed vests and run `hemtt photoshoot`

## Reading a new model's layout

1. `python tools/make_grids.py SOME_DIR` and copy the grids into a temporary addon
2. Give each texture slot of the vests its own grid, build, and photograph them with `capture.py`
3. Each grid shows its slot by letter and the place by column and row: read off which parts of the texture the model uses, then remove the temporary addon
