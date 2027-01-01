// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 1431e0618 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_1431e0618[];
extern "C" void sub_14174c910();

extern "C" void sub_1400217c0() {
    static_object::String(DAT_1431e0618, "ScreenSplatterUD", sub_14174c910);
}
