// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 1431e05c0 from "RenderFinish")
#include "static_object.h"

extern "C" char DAT_1431e05c0[];
extern "C" void sub_14174c8a0();

extern "C" void sub_140021670() {
    static_object::String(DAT_1431e05c0, "RenderFinish", sub_14174c8a0);
}
