// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 143243ff0 from "ZPrePassAccumSort")
#include "static_object.h"

extern "C" char DAT_143243ff0[];
extern "C" void sub_14179a270();

extern "C" void sub_1400a3800() {
    static_object::String(DAT_143243ff0, "ZPrePassAccumSort", sub_14179a270);
}
