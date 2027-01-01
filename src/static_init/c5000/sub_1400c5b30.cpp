// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 143259b80 from "::State")
#include "static_object.h"

extern "C" char DAT_143259b80[];
extern "C" char desc_1417f4a70[];
extern "C" void sub_1417ae720();

extern "C" void sub_1400c5b30() {
    static_object::StringNoexcept(DAT_143259b80, desc_1417f4a70, sub_1417ae720);
}
