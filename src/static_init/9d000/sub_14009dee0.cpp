// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143230568 from "self")
#include "static_object.h"

extern "C" char DAT_143230568[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_141796960();

extern "C" void sub_14009dee0() {
    static_object::StringNoexcept(DAT_143230568, desc_1417f4a78, sub_141796960);
}
