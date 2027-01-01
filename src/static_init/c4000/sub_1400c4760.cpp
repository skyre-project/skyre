// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 1432590a8 from "conditional")
#include "static_object.h"

extern "C" char DAT_1432590a8[];
extern "C" char desc_1418368d8[];
extern "C" void sub_1417ad8d0();

extern "C" void sub_1400c4760() {
    static_object::StringNoexcept(DAT_1432590a8, desc_1418368d8, sub_1417ad8d0);
}
