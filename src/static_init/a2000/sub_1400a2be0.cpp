// name: FixedString_chairExitStart_Init  // src: EXE (constructs the BSFixedString at 143243ef8 from "chairExitStart")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243ef8[];
extern "C" void sub_141799e80();

extern "C" void sub_1400a2be0() {
    static_object::String(g_strchairExitStart, "chairExitStart", sub_141799e80);
}
