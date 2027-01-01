// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 143255e60 from "RenderFinish")
#include "static_object.h"

extern "C" char DAT_143255e60[];
extern "C" void sub_1417a5300();

extern "C" void sub_1400b5190() {
    static_object::String(DAT_143255e60, "RenderFinish", sub_1417a5300);
}
