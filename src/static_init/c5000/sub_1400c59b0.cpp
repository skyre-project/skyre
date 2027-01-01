// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259b50 from "::State")
#include "static_object.h"

extern "C" char DAT_143259b50[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ae6c0();

extern "C" void sub_1400c59b0() {
    static_object::StringNoexcept(DAT_143259b50, desc_1417f4a70, sub_1417ae6c0);
}
