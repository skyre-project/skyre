// name: FixedString_WaitWorlds_Init  // src: EXE (constructs the BSFixedString at 1431e0688 from "WaitWorlds")
#include "static_object.h"

extern "C" char DAT_1431e0688[];
extern "C" void sub_14174c9d0();

extern "C" void sub_140021a00() {
    static_object::String(DAT_1431e0688, "WaitWorlds", sub_14174c9d0);
}
