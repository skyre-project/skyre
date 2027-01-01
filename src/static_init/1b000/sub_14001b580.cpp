// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 1431df028 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_1431df028[];
extern "C" void sub_141749100();

extern "C" void sub_14001b580() {
    static_object::String(DAT_1431df028, "WaitWorlds", sub_141749100);
}
