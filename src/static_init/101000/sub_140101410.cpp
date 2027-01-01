// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 1433d5638 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_1433d5638[];
extern "C" char desc_1417f0b90[];
extern "C" void sub_1417c1fc0();

extern "C" void sub_140101410() {
    static_object::String(DAT_1433d5638, desc_1417f0b90, sub_1417c1fc0);
}
