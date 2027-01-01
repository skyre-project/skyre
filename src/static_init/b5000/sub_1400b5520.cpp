// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 143255f28 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_143255f28[];
extern "C" void sub_1417a5430();

extern "C" void sub_1400b5520() {
    static_object::String(DAT_143255f28, "WaitWorlds", sub_1417a5430);
}
