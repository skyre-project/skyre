// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 14325a398 from "::State")
#include "static_object.h"

extern "C" char DAT_14325a398[];
extern "C" void sub_1417afbe0();

extern "C" void sub_1400c94c0() {
    static_object::StringNoexcept(DAT_14325a398, "::State", sub_1417afbe0);
}
