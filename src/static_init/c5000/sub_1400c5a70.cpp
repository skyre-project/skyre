// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259b68 from "::State")
#include "static_object.h"

extern "C" char DAT_143259b68[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ae6f0();

extern "C" void sub_1400c5a70() {
    static_object::StringNoexcept(DAT_143259b68, desc_1417f4a70, sub_1417ae6f0);
}
