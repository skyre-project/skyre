// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 1432208a0 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_1432208a0[];
extern "C" void sub_141793290();

extern "C" void sub_140097ab0() {
    static_object::String(DAT_1432208a0, "WaitMTRenderStart", sub_141793290);
}
