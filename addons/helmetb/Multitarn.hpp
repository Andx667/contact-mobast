// The same helmets in Multitarn. Included by CfgWeapons.hpp; each inherits from its Green version.
    class GVAR(plain_multitarn): GVAR(plain_green) {
        VEST_COMMON(plain_multitarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\helmetb_multitarn_co.paa)};
    };

    class GVAR(headset_multitarn): GVAR(headset_green) {
        VEST_COMMON(headset_multitarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\helmetb_multitarn_co.paa)};
    };
