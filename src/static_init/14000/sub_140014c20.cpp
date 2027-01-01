// name: FixedString_Armor_Made_Init  // src: EXE (constructs the BSFixedString at 1431a5248 from "Armor Made")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5248[];
extern "C" void BSFixedString_Release_On_TESTrackedEvents_strArmorMade();

extern "C" void sub_140014c20() {
    static_object::String(TESTrackedEvents_strArmorMade, "Armor Made", BSFixedString_Release_On_TESTrackedEvents_strArmorMade);
}
