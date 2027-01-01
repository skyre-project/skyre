// name: FixedString_SneakStart_Init  // src: EXE (constructs the BSFixedString at 143243f20 from "SneakStart")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f20[];
extern "C" void sub_141799e10();

extern "C" void sub_1400a2a90() {
    static_object::String(g_strSneakStart, "SneakStart", sub_141799e10);
}
