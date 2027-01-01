// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3b40 from "::State")
#include "static_object.h"

extern "C" char DAT_1433d3b40[];
extern "C" void BSFixedString_Release_On_c0aa0();

extern "C" void sub_1400ff080() {
    static_object::StringNoexcept(DAT_1433d3b40, "::State", BSFixedString_Release_On_c0aa0);
}
