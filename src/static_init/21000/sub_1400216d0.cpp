// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 1431e05b8 from "RenderScreenSplatter")
#include "static_object.h"

extern "C" char DAT_1431e05b8[];
extern "C" void sub_14174c8c0();

extern "C" void sub_1400216d0() {
    static_object::String(DAT_1431e05b8, "RenderScreenSplatter", sub_14174c8c0);
}
