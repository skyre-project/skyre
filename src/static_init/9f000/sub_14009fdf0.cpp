// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 143242528 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_143242528[];
extern "C" void sub_141797890();

extern "C" void sub_14009fdf0() {
    static_object::String(DAT_143242528, "WaitWorlds", sub_141797890);
}
