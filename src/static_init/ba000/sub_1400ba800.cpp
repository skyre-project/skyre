// name: FixedString_RotatePick_Init  // src: EXE (constructs the BSFixedString at 143258008 from "RotatePick")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258008[];
extern "C" void BSFixedString_Release_On_a7cb0();

extern "C" void sub_1400ba800() {
    static_object::String(g_strRotatePick, "RotatePick", BSFixedString_Release_On_a7cb0);
}
