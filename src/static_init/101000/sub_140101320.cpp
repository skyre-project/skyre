// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 1433d55d8 from "RenderScreenSplatter")
#include "static_object.h"

extern "C" char DAT_1433d55d8[];
extern "C" char desc_1417f0aa8[];
extern "C" void sub_1417c1f70();

extern "C" void sub_140101320() {
    static_object::String(DAT_1433d55d8, desc_1417f0aa8, sub_1417c1f70);
}
