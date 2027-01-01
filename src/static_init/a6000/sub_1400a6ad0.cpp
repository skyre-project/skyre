// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 143244b20 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_143244b20[];
extern "C" void sub_14179cc80();

extern "C" void sub_1400a6ad0() {
    static_object::String(DAT_143244b20, "ScreenSplatterUD", sub_14179cc80);
}
