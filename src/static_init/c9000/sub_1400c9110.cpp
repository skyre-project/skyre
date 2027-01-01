// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a268 from "::State")
#include "static_object.h"

extern "C" char DAT_14325a268[];
extern "C" void sub_1417afac0();

extern "C" void sub_1400c9110() {
    static_object::StringNoexcept(DAT_14325a268, "::State", sub_1417afac0);
}
