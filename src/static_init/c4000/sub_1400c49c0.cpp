// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259148 from "self")
#include "static_object.h"

extern "C" char DAT_143259148[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ad9a0();

extern "C" void sub_1400c49c0() {
    static_object::StringNoexcept(DAT_143259148, desc_1417f4a78, sub_1417ad9a0);
}
