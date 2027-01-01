// name: FixedString_Heavy_Armor_Init  // src: EXE (constructs the BSFixedString at 143258688 from "Heavy Armor")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258688[];
extern "C" void BSFixedString_Release_On_a9c10();

extern "C" void sub_1400bdd40() {
    static_object::String(g_strHeavyArmor, "Heavy Armor", BSFixedString_Release_On_a9c10);
}
