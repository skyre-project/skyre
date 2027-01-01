// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 143255e58 from "RenderScreenSplatter")
#include "static_object.h"

extern "C" char DAT_143255e58[];
extern "C" void sub_1417a5320();

extern "C" void sub_1400b51f0() {
    static_object::String(DAT_143255e58, "RenderScreenSplatter", sub_1417a5320);
}
