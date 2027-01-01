// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 143244008 from "SetStates")
#include "static_object.h"

extern "C" char DAT_143244008[];
extern "C" void sub_14179a180();

extern "C" void sub_1400a3530() {
    static_object::String(DAT_143244008, "SetStates", sub_14179a180);
}
