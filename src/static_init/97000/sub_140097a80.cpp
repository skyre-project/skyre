// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 143220850 from "RenderScreenSplatter")
#include "static_object.h"

extern "C" char DAT_143220850[];
extern "C" void sub_141793280();

extern "C" void sub_140097a80() {
    static_object::String(DAT_143220850, "RenderScreenSplatter", sub_141793280);
}
