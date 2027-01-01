// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 1432033b0 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_1432033b0[];
extern "C" void sub_14178e7d0();

extern "C" void sub_14008b3f0() {
    static_object::String(DAT_1432033b0, "WaitMTRenderStart", sub_14178e7d0);
}
