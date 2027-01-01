// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259b20 from "::State")
#include "static_object.h"

extern "C" char DAT_143259b20[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ae660();

extern "C" void sub_1400c5830() {
    static_object::StringNoexcept(DAT_143259b20, desc_1417f4a70, sub_1417ae660);
}
