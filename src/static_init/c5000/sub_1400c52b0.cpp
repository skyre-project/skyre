// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259810 from "::State")
#include "static_object.h"

extern "C" char DAT_143259810[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ae4a0();

extern "C" void sub_1400c52b0() {
    static_object::StringNoexcept(DAT_143259810, desc_1417f4a70, sub_1417ae4a0);
}
