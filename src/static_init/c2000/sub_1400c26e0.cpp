// name: FixedString_Player_Init  // src: EXE (constructs the BSFixedString at 143258c78 from "Player")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143258c78[];
extern "C" void BSFixedString_Release_On_ac6f0();

extern "C" void sub_1400c26e0() {
    static_object::String(g_strPlayer, "Player", BSFixedString_Release_On_ac6f0);
}
