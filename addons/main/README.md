# emb_main

The mod's base addon: every other addon requires it.

- `config.cpp`: the `CfgPatches` entry the others list in `requiredAddons[]`. It requires only the vests of Arma 3's Contact DLC.
- `script_mod.hpp`: prefix (`emb`), mod name, author and the minimum Arma version.
- `script_version.hpp`: the version, bumped only for releases.
- `script_macros.hpp`: CBA's common macros (needed for building only), `VEST_COMMON(role)` with the entries every vest sets (no `dlc`: the vests stay marked as Contact content), and `MOBAST_ITEMINFO(weight,capacity)` for armour level III with weight and capacity counted from the pouches.
