// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 143230648 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_143230648[];
extern "C" void sub_1417972c0();

extern "C" void sub_14009f020() {
    static_object::String(DAT_143230648, "WaitWorlds", sub_1417972c0);
}
