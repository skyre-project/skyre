// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259120 from "self")
#include "static_object.h"

extern "C" char DAT_143259120[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ad960();

extern "C" void sub_1400c48a0() {
    static_object::StringNoexcept(DAT_143259120, desc_1417f4a78, sub_1417ad960);
}
