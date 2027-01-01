// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 143203360 from "RenderScreenSplatter")
#include "static_object.h"

extern "C" char DAT_143203360[];
extern "C" void sub_14178e7c0();

extern "C" void sub_14008b3c0() {
    static_object::String(DAT_143203360, "RenderScreenSplatter", sub_14178e7c0);
}
