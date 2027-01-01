// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 143204420 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_143204420[];
extern "C" void sub_14178ff60();

extern "C" void sub_14008fc70() {
    static_object::String(DAT_143204420, "ScreenSplatterUD", sub_14178ff60);
}
