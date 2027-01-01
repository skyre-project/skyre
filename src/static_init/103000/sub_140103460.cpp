// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 1434360c0 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_1434360c0[];
extern "C" char desc_1417f0b90[];
extern "C" void sub_1417c3310();

extern "C" void sub_140103460() {
    static_object::String(DAT_1434360c0, desc_1417f0b90, sub_1417c3310);
}
