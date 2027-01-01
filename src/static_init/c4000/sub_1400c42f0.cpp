// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259008 from "self")
#include "static_object.h"

extern "C" char DAT_143259008[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ad760();

extern "C" void sub_1400c42f0() {
    static_object::StringNoexcept(DAT_143259008, desc_1417f4a78, sub_1417ad760);
}
