// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3ad8 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3ad8[];
extern "C" void sub_1417c09b0();

extern "C" void sub_1400fecc0() {
    static_object::StringNoexcept(g_strself, "self", sub_1417c09b0);
}
