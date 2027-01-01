// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143257d70 from "~Potions")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d70[];
extern "C" void BSFixedString_Release_On_a7060();

extern "C" void sub_1400b8f40() {
    static_object::String(g_strPotions_2, "~Potions", BSFixedString_Release_On_a7060);
}
