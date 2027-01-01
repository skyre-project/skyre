// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a380 from "::State")
#include "static_object.h"

extern "C" char DAT_14325a380[];
extern "C" void sub_1417afbb0();

extern "C" void sub_1400c9400() {
    static_object::StringNoexcept(DAT_14325a380, "::State", sub_1417afbb0);
}
