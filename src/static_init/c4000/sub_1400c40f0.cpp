// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 143258ee0 from "conditional")
#include "static_object.h"

extern "C" char DAT_143258ee0[];
extern "C" char desc_1418368d8[];
extern "C" void sub_1417ad6e0();

extern "C" void sub_1400c40f0() {
    static_object::StringNoexcept(DAT_143258ee0, desc_1418368d8, sub_1417ad6e0);
}
