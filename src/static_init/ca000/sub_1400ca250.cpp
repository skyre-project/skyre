// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 14325a520 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_14325a520[];
extern "C" void sub_1417affe0();

extern "C" void sub_1400ca250() {
    static_object::String(DAT_14325a520, "ScreenSplatterUD", sub_1417affe0);
}
