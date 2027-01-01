// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 1431dfe60 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_1431dfe60[];
extern "C" void sub_14174aa30();

extern "C" void sub_14001e280() {
    static_object::String(DAT_1431dfe60, "WaitWorlds", sub_14174aa30);
}
