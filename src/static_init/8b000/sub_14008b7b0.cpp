// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 1432033a0 from "ZPrePassAccumSort")
#include "static_object.h"

extern "C" char DAT_1432033a0[];
extern "C" void sub_14178e910();

extern "C" void sub_14008b7b0() {
    static_object::String(DAT_1432033a0, "ZPrePassAccumSort", sub_14178e910);
}
