// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259040 from "self")
#include "static_object.h"

extern "C" char DAT_143259040[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ad820();

extern "C" void sub_1400c4520() {
    static_object::StringNoexcept(DAT_143259040, desc_1417f4a78, sub_1417ad820);
}
