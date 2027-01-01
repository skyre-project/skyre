// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 143244b00 from "ZPrePassAccumSort")
#include "static_object.h"

extern "C" char DAT_143244b00[];
extern "C" void sub_14179cd80();

extern "C" void sub_1400a6dd0() {
    static_object::String(DAT_143244b00, "ZPrePassAccumSort", sub_14179cd80);
}
