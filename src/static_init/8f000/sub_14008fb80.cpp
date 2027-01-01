// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 1432043c0 from "RenderScreenSplatter")
#include "static_object.h"

extern "C" char DAT_1432043c0[];
extern "C" void sub_14178ff10();

extern "C" void sub_14008fb80() {
    static_object::String(DAT_1432043c0, "RenderScreenSplatter", sub_14178ff10);
}
