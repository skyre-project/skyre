// name: FixedString_chairEnterStart_Init  // src: EXE (constructs the BSFixedString at 143243ef0 from "chairEnterStart")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243ef0[];
extern "C" void sub_141799e70();

extern "C" void sub_1400a2bb0() {
    static_object::String(g_strchairEnterStart, "chairEnterStart", sub_141799e70);
}
