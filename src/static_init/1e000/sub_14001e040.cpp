// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 1431dfdf0 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_1431dfdf0[];
extern "C" void sub_14174a970();

extern "C" void sub_14001e040() {
    static_object::String(DAT_1431dfdf0, "ScreenSplatterUD", sub_14174a970);
}
