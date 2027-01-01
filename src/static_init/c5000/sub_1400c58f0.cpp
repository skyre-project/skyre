// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259b38 from "::State")
#include "static_object.h"

extern "C" char DAT_143259b38[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ae690();

extern "C" void sub_1400c58f0() {
    static_object::StringNoexcept(DAT_143259b38, desc_1417f4a70, sub_1417ae690);
}
