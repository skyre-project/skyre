// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259020 from "::State")
#include "static_object.h"

extern "C" char DAT_143259020[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ad800();

extern "C" void sub_1400c44a0() {
    static_object::StringNoexcept(DAT_143259020, desc_1417f4a70, sub_1417ad800);
}
