// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1433d37c0 from "::State")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1433d37c0[];
extern "C" char DAT_1417f4a70[];
extern "C" void sub_1417c0520();

extern "C" void sub_1400fde40() {
    static_object::StringNoexcept(DAT_1433d37c0, str_State, sub_1417c0520);
}
