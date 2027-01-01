// name: FixedString_Sneak_Init  // src: EXE (constructs the BSFixedString at 1432586a8 from "Sneak")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432586a8[];
extern "C" char DAT_141856154[];
extern "C" void BSFixedString_Release_On_a9c90();

extern "C" void sub_1400bdec0() {
    static_object::String(g_strSneak, str_Sneak, BSFixedString_Release_On_a9c90);
}
