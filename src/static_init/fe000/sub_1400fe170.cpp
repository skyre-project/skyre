// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d38b8 from "::State")
#include "static_object.h"

extern "C" char DAT_1433d38b8[];
extern "C" void sub_1417c0640();

extern "C" void sub_1400fe170() {
    static_object::StringNoexcept(DAT_1433d38b8, "::State", sub_1417c0640);
}
