// name: FixedString_HorseDeath_Init  // src: EXE (constructs the BSFixedString at 143243f18 from "HorseDeath")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f18[];
extern "C" void sub_141799db0();

extern "C" void sub_1400a2970() {
    static_object::String(g_strHorseDeath, "HorseDeath", sub_141799db0);
}
