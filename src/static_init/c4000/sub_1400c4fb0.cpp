// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1432593a8 from "self")
#include "static_object.h"

extern "C" char DAT_1432593a8[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ae2a0();

extern "C" void sub_1400c4fb0() {
    static_object::StringNoexcept(DAT_1432593a8, desc_1417f4a78, sub_1417ae2a0);
}
