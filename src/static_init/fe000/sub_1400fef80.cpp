// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1433d3b30 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3b30[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_1417c0a60();

extern "C" void sub_1400fef80() {
    static_object::StringNoexcept(DAT_1433d3b30, str_self, sub_1417c0a60);
}
