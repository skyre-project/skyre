// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 143255e70 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_143255e70[];
extern "C" void sub_1417a5310();

extern "C" void sub_1400b51c0() {
    static_object::String(DAT_143255e70, "RenderOffScreen", sub_1417a5310);
}
