// name: FixedString_SneakStop_Init  // src: EXE (constructs the BSFixedString at 143243f28 from "SneakStop")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f28[];
extern "C" void sub_141799e20();

extern "C" void sub_1400a2ac0() {
    static_object::String(g_strSneakStop, "SneakStop", sub_141799e20);
}
