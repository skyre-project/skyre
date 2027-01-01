// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 143255eb8 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_143255eb8[];
extern "C" void sub_1417a5370();

extern "C" void sub_1400b52e0() {
    static_object::String(DAT_143255eb8, "ScreenSplatterUD", sub_1417a5370);
}
