// The same vests in Tropentarn: our own sheet (tools/make_modularcarrier.py).
// Included by CfgWeapons.hpp. Each inherits from its Flecktarn version.
    class GVAR(full_tropentarn): GVAR(full_flecktarn) {
        VEST_COMMON(full_tropentarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\modularcarrier_tropentarn_co.paa)};
    };

    class GVAR(patrol_tropentarn): GVAR(patrol_flecktarn) {
        VEST_COMMON(patrol_tropentarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\modularcarrier_tropentarn_co.paa)};
    };

    class GVAR(empty_tropentarn): GVAR(empty_flecktarn) {
        VEST_COMMON(empty_tropentarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\modularcarrier_tropentarn_co.paa)};
    };
