// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259118 from "::State")
#include "static_object.h"

extern "C" char DAT_143259118[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ad970();

extern "C" void sub_1400c48e0() {
    static_object::StringNoexcept(DAT_143259118, desc_1417f4a70, sub_1417ad970);
}
