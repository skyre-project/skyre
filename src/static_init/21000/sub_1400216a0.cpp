// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 1431e05d0 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_1431e05d0[];
extern "C" void sub_14174c8b0();

extern "C" void sub_1400216a0() {
    static_object::String(DAT_1431e05d0, "RenderOffScreen", sub_14174c8b0);
}
