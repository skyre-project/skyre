// name: FixedString_bedEnterStart_Init  // src: EXE (constructs the BSFixedString at 143243ee0 from "bedEnterStart")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243ee0[];
extern "C" void sub_141799e30();

extern "C" void sub_1400a2af0() {
    static_object::String(g_strbedEnterStart, "bedEnterStart", sub_141799e30);
}
