// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3a30 from "::State")
#include "static_object.h"

extern "C" char DAT_1433d3a30[];
extern "C" void BSFixedString_Release_On_c0920();

extern "C" void sub_1400feac0() {
    static_object::StringNoexcept(DAT_1433d3a30, "::State", BSFixedString_Release_On_c0920);
}
