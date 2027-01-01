// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259be8 from "::State")
#include "static_object.h"

extern "C" char DAT_143259be8[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ae7f0();

extern "C" void sub_1400c5e70() {
    static_object::StringNoexcept(DAT_143259be8, desc_1417f4a70, sub_1417ae7f0);
}
