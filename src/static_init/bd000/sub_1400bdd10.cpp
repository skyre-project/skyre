// name: FixedString_Enchanting_Init  // src: EXE (constructs the BSFixedString at 1432586e8 from "Enchanting")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432586e8[];
extern "C" void BSFixedString_Release_On_a9c00();

extern "C" void sub_1400bdd10() {
    static_object::String(g_strEnchanting, "Enchanting", BSFixedString_Release_On_a9c00);
}
