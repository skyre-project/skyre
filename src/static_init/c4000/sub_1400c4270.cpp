// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143258fe8 from "::State")
#include "static_object.h"

extern "C" char DAT_143258fe8[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ad740();

extern "C" void sub_1400c4270() {
    static_object::StringNoexcept(DAT_143258fe8, desc_1417f4a70, sub_1417ad740);
}
