// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259058 from "::State")
#include "static_object.h"

extern "C" char DAT_143259058[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ad860();

extern "C" void sub_1400c4620() {
    static_object::StringNoexcept(DAT_143259058, desc_1417f4a70, sub_1417ad860);
}
