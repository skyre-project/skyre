// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3808 from "::State")
// sub_1400fe0b0: static-init thunk, registers "::State" key then atexit(dtor_1417c05c0)
#include "static_object.h"

extern "C" char DAT_1433d3808[];
extern "C" void sub_1417c05c0();

extern "C" void sub_1400fe0b0() {
    static_object::StringNoexcept(DAT_1433d3808, "::State", sub_1417c05c0);
}
