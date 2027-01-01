// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 1431e0c78 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_1431e0c78[];
extern "C" void sub_14174e3b0();

extern "C" void sub_1400244a0() {
    static_object::String(DAT_1431e0c78, "WaitWorlds", sub_14174e3b0);
}
