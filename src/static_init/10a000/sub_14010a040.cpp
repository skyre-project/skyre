// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 143698da0 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_143698da0[];
extern "C" char desc_1417f0b90[];
extern "C" void sub_1417c6fd0();

extern "C" void sub_14010a040() {
    static_object::String(DAT_143698da0, desc_1417f0b90, sub_1417c6fd0);
}
