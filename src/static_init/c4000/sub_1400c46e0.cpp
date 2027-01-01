// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1432590a0 from "self")
#include "static_object.h"

extern "C" char DAT_1432590a0[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ad8b0();

extern "C" void sub_1400c46e0() {
    static_object::StringNoexcept(DAT_1432590a0, desc_1417f4a78, sub_1417ad8b0);
}
