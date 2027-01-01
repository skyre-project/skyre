// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 1431defb8 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_1431defb8[];
extern "C" void BSFixedString_Release_On_49040();

extern "C" void sub_14001b340() {
    static_object::String(DAT_1431defb8, "ScreenSplatterUD", BSFixedString_Release_On_49040);
}
