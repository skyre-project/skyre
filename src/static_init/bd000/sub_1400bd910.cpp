// name: FixedString_Idle_Init  // src: EXE (constructs the BSFixedString at 143258a08 from "Idle")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258a08[];
extern "C" char DAT_14185a608[];
extern "C" void BSFixedString_Release_On_a9af0();

extern "C" void sub_1400bd910() {
    static_object::String(g_strIdle, str_Idle, BSFixedString_Release_On_a9af0);
}
