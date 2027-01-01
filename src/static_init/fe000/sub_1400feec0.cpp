// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3b18 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char* DAT_1433d3b18;
extern "C" void sub_1417c0a30();

extern "C" void sub_1400feec0() {
    static_object::StringNoexcept(&g_strself_2, "self", sub_1417c0a30);
}
