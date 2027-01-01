// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259cd8 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259cd8[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_1417aea10();

extern "C" void sub_1400c63f0() {
    static_object::StringNoexcept(DAT_143259cd8, str_self, sub_1417aea10);
}
