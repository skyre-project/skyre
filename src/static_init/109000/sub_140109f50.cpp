// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 143698d40 from "RenderScreenSplatter")
#include "static_object.h"

extern "C" char DAT_143698d40[];
extern "C" char desc_1417f0aa8[];
extern "C" void sub_1417c6f80();

extern "C" void sub_140109f50() {
    static_object::String(DAT_143698d40, desc_1417f0aa8, sub_1417c6f80);
}
