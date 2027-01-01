// name: FixedString_ScreenshotReady_Init  // src: EXE (constructs the BSFixedString at 143258b28 from "ScreenshotReady")
#include "static_object.h"

extern "C" char DAT_143258b28[];
extern "C" void BSFixedString_Release_On_abc80();

extern "C" void sub_1400c16d0() {
    static_object::String(DAT_143258b28, "ScreenshotReady", BSFixedString_Release_On_abc80);
}
