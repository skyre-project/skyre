// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3bf8 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3bf8[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_1417c0b80();

extern "C" void sub_1400ff1c0() {
    static_object::StringNoexcept(DAT_1433d3bf8, str_self, sub_1417c0b80);
}
