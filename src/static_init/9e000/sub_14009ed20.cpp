// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 1432305c8 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_1432305c8[];
extern "C" void sub_1417971c0();

extern "C" void sub_14009ed20() {
    static_object::String(DAT_1432305c8, "WaitMTRenderStart", sub_1417971c0);
}
