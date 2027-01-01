// name: FixedString_Unequip_Init  // src: EXE (constructs the BSFixedString at 1432454f0 from "Unequip")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432454f0[];
extern "C" void sub_14179d3b0();

extern "C" void sub_1400a7760() {
    static_object::String(g_strUnequip, "Unequip", sub_14179d3b0);
}
