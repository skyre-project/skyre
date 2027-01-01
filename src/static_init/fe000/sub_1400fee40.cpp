// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d3ae8 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d3ae8[];
extern "C" char DAT_1417f4a70[];
extern "C" void sub_1417c0a10();

extern "C" void sub_1400fee40() {
    static_object::StringNoexcept(DAT_1433d3ae8, str_State, sub_1417c0a10);
}
