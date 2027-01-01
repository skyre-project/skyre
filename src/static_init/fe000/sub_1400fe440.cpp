// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3990 from "::State")
#include "static_object.h"

extern "C" char DAT_1433d3990[];
extern "C" void BSFixedString_Release_On_c0780();

extern "C" void sub_1400fe440() {
    static_object::StringNoexcept(DAT_1433d3990, "::State", BSFixedString_Release_On_c0780);
}
