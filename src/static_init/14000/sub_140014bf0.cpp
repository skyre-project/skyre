// name: FixedString_Armor_Improved_Init  // src: EXE (constructs the BSFixedString at 1431a5240 from "Armor Improved")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5240[];
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strArmorImproved();

extern "C" void sub_140014bf0() {
    static_object::String(TESTrackedEvents_strArmorImproved, "Armor Improved", BSFixedString_Release_On_TESTrackedEvents_strArmorImproved);
}
