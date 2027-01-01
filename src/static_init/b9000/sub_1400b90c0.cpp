// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 143257d20 from "Potions")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143257d20[];
extern "C" void BSFixedString_Release_On_a70e0();

extern "C" void sub_1400b90c0() {
    static_object::String(g_strPotions, "Potions", BSFixedString_Release_On_a70e0);
}
