// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259140 from "::State")
#include "static_object.h"

extern "C" char DAT_143259140[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ad9b0();

extern "C" void sub_1400c4a00() {
    static_object::StringNoexcept(DAT_143259140, desc_1417f4a70, sub_1417ad9b0);
}
