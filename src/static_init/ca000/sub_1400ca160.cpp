// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 14325a4c0 from "RenderScreenSplatter")
#include "static_object.h"

extern "C" char DAT_14325a4c0[];
extern "C" void sub_1417aff90();

extern "C" void sub_1400ca160() {
    static_object::String(DAT_14325a4c0, "RenderScreenSplatter", sub_1417aff90);
}
