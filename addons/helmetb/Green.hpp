// Arma 3's Combat Helmet, which has the shape of the Bundeswehr's Gefechtshelm (Batlskin Viper), with our own sheet (tools/make_helmet.py).
// Included by CfgWeapons.hpp, before the camouflages: they inherit from these helmets.
    class H_HelmetB;
    class GVAR(plain_green): H_HelmetB {
        VEST_COMMON(plain_green);
        hiddenSelectionsTextures[] = {QPATHTOF(data\helmetb_green_co.paa)};
    };

    class H_HelmetB_plain_mcamo;
    class H_HelmetSpecB: H_HelmetB_plain_mcamo {
        class ItemInfo;
    };
    class GVAR(headset_green): H_HelmetSpecB {
        VEST_COMMON(headset_green);
        hiddenSelectionsTextures[] = {QPATHTOF(data\helmetb_green_co.paa)};
        descriptionShort = "$STR_A3_SP_AL_II";
        class ItemInfo: ItemInfo {    // the same helmet with a headset: same armour, not the original's level IV
            mass = 40;
            class HitpointsProtectionInfo {
                class Head {
                    hitpointName = "HitHead";
                    armor = 6;
                    passThrough = 0.5;
                };
            };
        };
    };
