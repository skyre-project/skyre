// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 143244b18 from "SetStates")
#include "static_object.h"

extern "C" char DAT_143244b18[];
extern "C" void sub_14179cc90();

extern "C" void sub_1400a6b00() {
    static_object::String(DAT_143244b18, "SetStates", sub_14179cc90);
}
