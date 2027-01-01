// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 143220920 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_143220920[];
extern "C" void sub_141793390();

extern "C" void sub_140097db0() {
    static_object::String(DAT_143220920, "WaitWorlds", sub_141793390);
}
