// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3ad0 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3ad0[];
extern "C" void sub_1417c09c0();

extern "C" void sub_1400fed00() {
    static_object::StringNoexcept(g_strState, "::State", sub_1417c09c0);
}
