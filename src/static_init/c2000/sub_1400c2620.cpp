// name: FixedString_Dawnstar_Init  // src: EXE (constructs the BSFixedString at 143258c40 from "Dawnstar")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258c40[];
extern "C" void BSFixedString_Release_On_ac6b0();

extern "C" void sub_1400c2620() {
    static_object::String(g_strDawnstar, "Dawnstar", BSFixedString_Release_On_ac6b0);
}
