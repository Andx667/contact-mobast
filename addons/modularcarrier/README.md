# emb_modularcarrier

The 3 models of Arma 3's Modular Carrier Vest (`V_CarrierRigKBT_01_*`, Livonian Defence Force, Contact DLC) in three camouflages, one file each (`Flecktarn.hpp`, `Tropentarn.hpp`, `Multitarn.hpp`). Tropentarn and Multitarn inherit from the Flecktarn vests.

| Version | Vanilla base | What it has |
| --- | --- | --- |
| `full` | `heavy_base_F` | pouches, collar, shoulder and groin armour |
| `patrol` | `light_base_F` | pouches |
| `empty` | `base_F` | the bare carrier |

The models are Contact content: the vests keep the vanilla `DLC = "Enoch"`. The heavy model keeps its vanilla neck, arm and groin protection; chest and stomach are level III like every other vest.

The textures `data/modularcarrier_<camo>_co.paa` are our own, made by `tools/make_modularcarrier.py`. All three models share one sheet: the front and back panels are plain Steingrau-Oliv, the cummerbund and everything attached to it are camouflaged.
