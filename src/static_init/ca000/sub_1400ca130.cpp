// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 14325a4d8 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_14325a4d8[];
extern "C" void sub_1417aff80();

extern "C" void sub_1400ca130() {
    static_object::String(DAT_14325a4d8, "RenderOffScreen", sub_1417aff80);
}
