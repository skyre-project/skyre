// name: FixedString_HorseEnter_Init  // src: EXE (constructs the BSFixedString at 143243f08 from "HorseEnter")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f08[];
extern "C" void sub_141799dc0();

extern "C" void sub_1400a29a0() {
    static_object::String(g_strHorseEnter, "HorseEnter", sub_141799dc0);
}
