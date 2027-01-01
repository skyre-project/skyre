// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 1431e0c08 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_1431e0c08[];
extern "C" void sub_14174e2f0();

extern "C" void sub_140024260() {
    static_object::String(DAT_1431e0c08, "ScreenSplatterUD", sub_14174e2f0);
}
