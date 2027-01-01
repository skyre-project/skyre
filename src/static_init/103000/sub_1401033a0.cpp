// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 1434360b0 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_1434360b0[];
extern "C" char desc_1417f0b68[];
extern "C" void sub_1417c32d0();

extern "C" void sub_1401033a0() {
    static_object::String(DAT_1434360b0, desc_1417f0b68, sub_1417c32d0);
}
