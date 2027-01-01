// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 1432033c0 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_1432033c0[];
extern "C" void sub_14178e810();

extern "C" void sub_14008b4b0() {
    static_object::String(DAT_1432033c0, "ScreenSplatterUD", sub_14178e810);
}
