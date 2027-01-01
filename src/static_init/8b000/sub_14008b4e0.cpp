// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 1432033b8 from "SetStates")
#include "static_object.h"

extern "C" char DAT_1432033b8[];
extern "C" void sub_14178e820();

extern "C" void sub_14008b4e0() {
    static_object::String(DAT_1432033b8, "SetStates", sub_14178e820);
}
