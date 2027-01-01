// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 143203430 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_143203430[];
extern "C" void sub_14178e8d0();

extern "C" void sub_14008b6f0() {
    static_object::String(DAT_143203430, "WaitWorlds", sub_14178e8d0);
}
