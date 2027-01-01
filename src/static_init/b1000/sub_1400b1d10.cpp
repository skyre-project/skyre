// name: FixedString_PitchOffset_Init  // src: EXE (constructs the BSFixedString at 143255ab8 from "PitchOffset")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143255ab8[];
extern "C" const char str_14196bd18[];
extern "C" void sub_1417a3440();

extern "C" void sub_1400b1d10() {
    static_object::StringNoexcept(g_strPitchOffset, str_PitchOffset, sub_1417a3440);
}
