// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 143204490 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_143204490[];
extern "C" void sub_141790020();

extern "C" void sub_14008feb0() {
    static_object::String(DAT_143204490, "WaitWorlds", sub_141790020);
}
