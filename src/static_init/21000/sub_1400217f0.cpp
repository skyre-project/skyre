// name: FixedString_SetStates_Init  // src: EXE (constructs the BSFixedString at 1431e0610 from "SetStates")
#include "static_object.h"

extern "C" char DAT_1431e0610[];
extern "C" void sub_14174c920();

extern "C" void sub_1400217f0() {
    static_object::String(DAT_1431e0610, "SetStates", sub_14174c920);
}
