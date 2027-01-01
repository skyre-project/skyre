// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 143204418 from "SetStates")
#include "static_object.h"

extern "C" char DAT_143204418[];
extern "C" void sub_14178ff70();

extern "C" void sub_14008fca0() {
    static_object::String(DAT_143204418, "SetStates", sub_14178ff70);
}
