// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 143244b90 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_143244b90[];
extern "C" void sub_14179cd40();

extern "C" void sub_1400a6d10() {
    static_object::String(DAT_143244b90, "WaitWorlds", sub_14179cd40);
}
