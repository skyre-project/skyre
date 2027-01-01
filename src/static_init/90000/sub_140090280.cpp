// name: FixedString_bLegCastResults_Init  // src: EXE (constructs the BSFixedString at 1432047d0 from "bLegCastResults")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1432047d0[];
extern "C" const char str_1418e9ae8[];
extern "C" void sub_141790210();

extern "C" void sub_140090280() {
    static_object::StringNoexcept(g_strbLegCastResults, str_bLegCastResults, sub_141790210);
}
