// name: FixedString_Weapons_Improved_Init  // src: EXE (constructs the BSFixedString at 1431a5230 from "Weapons Improved")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431a5230[];
extern "C" void sub_141745630();

extern "C" void sub_140015e50() {
    static_object::String(TESTrackedEvents_strWeaponsImproved, "Weapons Improved", sub_141745630);
}
