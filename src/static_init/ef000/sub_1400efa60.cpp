// name: FixedString_RenderScreenSplatter_Init  // src: EXE (constructs the BSFixedString at 14333ae80 from "RenderScreenSplatter")
#include "static_object.h"

extern "C" char DAT_14333ae80[];
extern "C" char desc_1417f0aa8[];
extern "C" void sub_1417b54b0();

extern "C" void sub_1400efa60() {
    static_object::String(DAT_14333ae80, desc_1417f0aa8, sub_1417b54b0);
}
