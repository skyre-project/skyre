// name: FixedString_Alteration_Init  // src: EXE (constructs the BSFixedString at 1432586c0 from "Alteration")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432586c0[];
extern "C" void BSFixedString_Release_On_a9bb0();

extern "C" void sub_1400bdc20() {
    static_object::String(g_strAlteration_2, "Alteration", BSFixedString_Release_On_a9bb0);
}
