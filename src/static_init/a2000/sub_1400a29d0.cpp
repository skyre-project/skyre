// name: FixedString_HorseEnterInstant_Init  // src: EXE (constructs the BSFixedString at 143243f00 from "HorseEnterInstant")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f00[];
extern "C" void sub_141799dd0();

extern "C" void sub_1400a29d0() {
    static_object::String(g_strHorseEnterInstant, "HorseEnterInstant", sub_141799dd0);
}
