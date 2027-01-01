// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259060 from "self")
#include "static_object.h"

extern "C" char DAT_143259060[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ad850();

extern "C" void sub_1400c45e0() {
    static_object::StringNoexcept(DAT_143259060, desc_1417f4a78, sub_1417ad850);
}
