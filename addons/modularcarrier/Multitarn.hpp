// The same vests in Multitarn: our own sheet (tools/make_modularcarrier.py).
// Included by CfgWeapons.hpp. Each inherits from its Flecktarn version.
    class GVAR(full_multitarn): GVAR(full_flecktarn) {
        VEST_COMMON(full_multitarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\modularcarrier_multitarn_co.paa)};
    };

    class GVAR(patrol_multitarn): GVAR(patrol_flecktarn) {
        VEST_COMMON(patrol_multitarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\modularcarrier_multitarn_co.paa)};
    };

    class GVAR(empty_multitarn): GVAR(empty_flecktarn) {
        VEST_COMMON(empty_multitarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\modularcarrier_multitarn_co.paa)};
    };
