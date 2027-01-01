// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d39b0 from "::State")
#include "static_object.h"

extern "C" char DAT_1433d39b0[];
extern "C" void sub_1417c0870();

extern "C" void sub_1400fe800() {
    static_object::StringNoexcept(DAT_1433d39b0, "::State", sub_1417c0870);
}
