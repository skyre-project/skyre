// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 143243fb0 from "RenderScreenSplatter")
#include "static_object.h"

extern "C" char DAT_143243fb0[];
extern "C" void sub_14179a120();

extern "C" void sub_1400a3410() {
    static_object::String(DAT_143243fb0, "RenderScreenSplatter", sub_14179a120);
}
