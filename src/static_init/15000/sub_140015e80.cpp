// name: FixedString_Weapons_Made_Init  // src: EXE (constructs the BSFixedString at 1431a5238 from "Weapons Made")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5238[];
extern "C" void sub_141745640();

extern "C" void sub_140015e80() {
    static_object::String(TESTrackedEvents_strWeaponsMade, "Weapons Made", sub_141745640);
}
