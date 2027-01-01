// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 143259010 from "conditional")
#include "static_object.h"

extern "C" char DAT_143259010[];
extern "C" char desc_1418368d8[];
extern "C" void sub_1417ad780();

extern "C" void sub_1400c4370() {
    static_object::StringNoexcept(DAT_143259010, desc_1418368d8, sub_1417ad780);
}
