// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1432590c8 from "self")
#include "static_object.h"

extern "C" char DAT_1432590c8[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ad930();

extern "C" void sub_1400c47e0() {
    static_object::StringNoexcept(DAT_1432590c8, desc_1417f4a78, sub_1417ad930);
}
