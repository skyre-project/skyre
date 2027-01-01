// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 143244010 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_143244010[];
extern "C" void sub_14179a170();

extern "C" void sub_1400a3500() {
    static_object::String(DAT_143244010, "ScreenSplatterUD", sub_14179a170);
}
