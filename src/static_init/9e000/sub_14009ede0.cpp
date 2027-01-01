// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 1432305d8 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_1432305d8[];
extern "C" void sub_141797200();

extern "C" void sub_14009ede0() {
    static_object::String(DAT_1432305d8, "ScreenSplatterUD", sub_141797200);
}
