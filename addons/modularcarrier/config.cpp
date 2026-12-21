#include "script_component.hpp"

class CfgPatches {
    class ADDON {
        name = COMPONENT_NAME;
        author = AUTHOR;
        url = "https://github.com/Andx667/cup-mobast";
        requiredVersion = REQUIRED_VERSION;
        requiredAddons[] = {"emb_main", "A3_Characters_F_Enoch_Vests"};
        units[] = {};
        weapons[] = {
            QGVAR(full_flecktarn),
            QGVAR(patrol_flecktarn),
            QGVAR(empty_flecktarn),
            QGVAR(full_tropentarn),
            QGVAR(patrol_tropentarn),
            QGVAR(empty_tropentarn),
            QGVAR(full_multitarn),
            QGVAR(patrol_multitarn),
            QGVAR(empty_multitarn)
        };
        VERSION_CONFIG;
    };
};

#include "CfgWeapons.hpp"
