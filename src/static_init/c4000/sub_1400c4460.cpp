// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259028 from "self")
#include "static_object.h"

extern "C" char DAT_143259028[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ad7f0();

extern "C" void sub_1400c4460() {
    static_object::StringNoexcept(DAT_143259028, desc_1417f4a78, sub_1417ad7f0);
}
