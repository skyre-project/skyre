// name: FixedString_attackRelease_Init  // src: EXE (constructs the BSFixedString at 143243ec8 from "attackRelease")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243ec8[];
extern "C" void sub_141799d80();

extern "C" void sub_1400a28e0() {
    static_object::String(g_strattackRelease, "attackRelease", sub_141799d80);
}
