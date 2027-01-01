// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143258fd8 from "self")
#include "static_object.h"

extern "C" char DAT_143258fd8[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ad700();

extern "C" void sub_1400c4170() {
    static_object::StringNoexcept(DAT_143258fd8, desc_1417f4a78, sub_1417ad700);
}
