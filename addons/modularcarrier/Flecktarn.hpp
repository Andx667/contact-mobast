// Modular Carrier Vest of Arma 3's Contact DLC with our own Flecktarn sheet (tools/make_modularcarrier.py).
// The three models share one texture: carrier, cummerbund, pouches and gear.
// Included by CfgWeapons.hpp, before the other camouflages: they inherit from these vests.
    class Vest_Camo_Base;
    class V_CarrierRigKBT_01_base_F: Vest_Camo_Base {
        class ItemInfo;
    };
    class V_CarrierRigKBT_01_heavy_base_F: V_CarrierRigKBT_01_base_F {
        class ItemInfo;
    };
    class GVAR(full_flecktarn): V_CarrierRigKBT_01_heavy_base_F {
        VEST_COMMON(full_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\modularcarrier_flecktarn_co.paa)};
        descriptionShort = "$STR_A3_SP_AL_III";
        class ItemInfo: ItemInfo {    // level III, and the vanilla neck, arm and groin protection
            MOBAST_LOAD(104,160);    // ten more than patrol for collar, shoulder and groin armour, as in vanilla
            class HitpointsProtectionInfo {
                class Neck {
                    hitpointName = "HitNeck";
                    armor = 0.5;
                    passThrough = 0.5;
                };
                class Arms {
                    hitpointName = "HitArms";
                    armor = 8;
                    passThrough = 0.5;
                };
                HIT_LEVEL_III(Chest);
                HIT_LEVEL_III(Diaphragm);
                HIT_LEVEL_III(Abdomen);
                HIT_LEVEL_III(Pelvis);
                class Body {
                    hitpointName = "HitBody";
                    passThrough = 0.3;
                };
            };
        };
    };

    class V_CarrierRigKBT_01_light_base_F: V_CarrierRigKBT_01_base_F {
        class ItemInfo;
    };
    class GVAR(patrol_flecktarn): V_CarrierRigKBT_01_light_base_F {
        VEST_COMMON(patrol_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\modularcarrier_flecktarn_co.paa)};
        class ItemInfo: ItemInfo {
            MOBAST_LOAD(94,160);
        };
    };

    class GVAR(empty_flecktarn): V_CarrierRigKBT_01_base_F {
        VEST_COMMON(empty_flecktarn);
        hiddenSelectionsTextures[] = {QPATHTOF(data\modularcarrier_flecktarn_co.paa)};
        class ItemInfo: ItemInfo {
            MOBAST_LOAD(70,40);
        };
    };
