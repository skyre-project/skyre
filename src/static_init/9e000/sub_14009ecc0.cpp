// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 143230590 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_143230590[];
extern "C" void sub_1417971a0();

extern "C" void sub_14009ecc0() {
    static_object::String(DAT_143230590, "RenderOffScreen", sub_1417971a0);
}
