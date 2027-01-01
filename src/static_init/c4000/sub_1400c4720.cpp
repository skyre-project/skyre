// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259098 from "::State")
#include "static_object.h"

extern "C" char DAT_143259098[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ad8c0();

extern "C" void sub_1400c4720() {
    static_object::StringNoexcept(DAT_143259098, desc_1417f4a70, sub_1417ad8c0);
}
