// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a460 from "::State")
#include "static_object.h"

extern "C" char DAT_14325a460[];
extern "C" void sub_1417afce0();

extern "C" void sub_1400c98b0() {
    static_object::StringNoexcept(DAT_14325a460, "::State", sub_1417afce0);
}
