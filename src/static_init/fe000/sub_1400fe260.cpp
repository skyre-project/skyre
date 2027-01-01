// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d38d0 from "::State")
#include "static_object.h"

extern "C" char DAT_1433d38d0[];
extern "C" void sub_1417c0690();

extern "C" void sub_1400fe260() {
    static_object::StringNoexcept(DAT_1433d38d0, "::State", sub_1417c0690);
}
