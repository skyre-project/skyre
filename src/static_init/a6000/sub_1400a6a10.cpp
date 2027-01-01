// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 143244b10 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_143244b10[];
extern "C" void sub_14179cc40();

extern "C" void sub_1400a6a10() {
    static_object::String(DAT_143244b10, "WaitMTRenderStart", sub_14179cc40);
}
