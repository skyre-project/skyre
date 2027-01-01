// name: FixedString_Light_Armor_Init  // src: EXE (constructs the BSFixedString at 143258690 from "Light Armor")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258690[];
extern "C" void BSFixedString_Release_On_a9c30();

extern "C" void sub_1400bdda0() {
    static_object::String(g_strLightArmor, "Light Armor", BSFixedString_Release_On_a9c30);
}
