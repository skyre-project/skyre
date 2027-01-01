// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 143244ad8 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_143244ad8[];
extern "C" void sub_14179cc20();

extern "C" void sub_1400a69b0() {
    static_object::String(DAT_143244ad8, "RenderOffScreen", sub_14179cc20);
}
