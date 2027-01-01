// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 1432208a8 from "SetStates")
#include "static_object.h"

extern "C" char DAT_1432208a8[];
extern "C" void sub_1417932e0();

extern "C" void sub_140097ba0() {
    static_object::String(DAT_1432208a8, "SetStates", sub_1417932e0);
}
