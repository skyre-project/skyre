// name: FixedString_ZPrePassAccumSort_Init  // src: EXE (constructs the BSFixedString at 143255e98 from "ZPrePassAccumSort")
#include "static_object.h"

extern "C" char DAT_143255e98[];
extern "C" void sub_1417a5470();

extern "C" void sub_1400b55e0() {
    static_object::String(DAT_143255e98, "ZPrePassAccumSort", sub_1417a5470);
}
