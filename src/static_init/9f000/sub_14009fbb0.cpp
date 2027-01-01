// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 1432424b8 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_1432424b8[];
extern "C" void sub_1417977d0();

extern "C" void sub_14009fbb0() {
    static_object::String(DAT_1432424b8, "ScreenSplatterUD", sub_1417977d0);
}
