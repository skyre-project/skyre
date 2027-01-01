// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3968 from "::State")
#include "static_object.h"

extern "C" char DAT_1433d3968[];
extern "C" void sub_1417c0740();

extern "C" void sub_1400fe340() {
    static_object::StringNoexcept(DAT_1433d3968, "::State", sub_1417c0740);
}
