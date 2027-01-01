// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 143255f88 from "WaitMTRender")
#include "static_object.h"

extern "C" char DAT_143255f88[];
extern "C" void sub_1417a5410();

extern "C" void sub_1400b54c0() {
    static_object::String(DAT_143255f88, "WaitMTRender", sub_1417a5410);
}
