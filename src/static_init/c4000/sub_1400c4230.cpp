// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143258ff0 from "self")
#include "static_object.h"

extern "C" char DAT_143258ff0[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ad730();

extern "C" void sub_1400c4230() {
    static_object::StringNoexcept(DAT_143258ff0, desc_1417f4a78, sub_1417ad730);
}
