// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 1432208b0 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_1432208b0[];
extern "C" void sub_1417932d0();

extern "C" void sub_140097b70() {
    static_object::String(DAT_1432208b0, "ScreenSplatterUD", sub_1417932d0);
}
