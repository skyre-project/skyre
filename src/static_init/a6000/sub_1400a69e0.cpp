// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 143244ac0 from "RenderScreenSplatter")
#include "static_object.h"

extern "C" char DAT_143244ac0[];
extern "C" void sub_14179cc30();

extern "C" void sub_1400a69e0() {
    static_object::String(DAT_143244ac0, "RenderScreenSplatter", sub_14179cc30);
}
