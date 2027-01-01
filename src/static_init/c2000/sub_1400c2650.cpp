// name: FixedString_Falkreath_Init  // src: EXE (constructs the BSFixedString at 143258c38 from "Falkreath")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258c38[];
extern "C" void BSFixedString_Release_On_ac6c0();

extern "C" void sub_1400c2650() {
    static_object::String(g_strFalkreath, "Falkreath", BSFixedString_Release_On_ac6c0);
}
