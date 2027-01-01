// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 1431e0ba8 from "RenderScreenSplatter")
#include "static_object.h"

extern "C" char DAT_1431e0ba8[];
extern "C" void sub_14174e2a0();

extern "C" void sub_140024170() {
    static_object::String(DAT_1431e0ba8, "RenderScreenSplatter", sub_14174e2a0);
}
