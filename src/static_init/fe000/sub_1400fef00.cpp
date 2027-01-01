// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3b10 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3b10[];
extern "C" void BSFixedString_Release_On_c0a40();

extern "C" void sub_1400fef00() {
    static_object::StringNoexcept(g_strState_2, "::State", BSFixedString_Release_On_c0a40);
}
