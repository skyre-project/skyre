// name: FixedString_HorseExit_Init  // src: EXE (constructs the BSFixedString at 143243f10 from "HorseExit")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f10[];
extern "C" void sub_141799de0();

extern "C" void sub_1400a2a00() {
    static_object::String(g_strHorseExit, "HorseExit", sub_141799de0);
}
