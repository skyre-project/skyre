// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 1432305d0 from "SetStates")
#include "static_object.h"

extern "C" char DAT_1432305d0[];
extern "C" void sub_141797210();

extern "C" void sub_14009ee10() {
    static_object::String(DAT_1432305d0, "SetStates", sub_141797210);
}
