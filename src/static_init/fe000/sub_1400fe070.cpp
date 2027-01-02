// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3810 from "self")
// sub_1400fe070: static-init thunk; registers "self" key then atexit(dtor_1417c05b0)
#include "static_object.h"
#include "global_names.h"  // global names
#include <windows.h>

extern "C" char DAT_1433d3810[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_1417c05b0();

extern "C" void sub_1400fe070() {
    static_object::StringNoexcept(DAT_1433d3810, str_self, sub_1417c05b0);
}
