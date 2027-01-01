// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143258fd0 from "::State")
#include "static_object.h"

extern "C" char DAT_143258fd0[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ad710();

extern "C" void sub_1400c41b0() {
    static_object::StringNoexcept(DAT_143258fd0, desc_1417f4a70, sub_1417ad710);
}
