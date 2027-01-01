// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 143244000 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_143244000[];
extern "C" void sub_14179a130();

extern "C" void sub_1400a3440() {
    static_object::String(DAT_143244000, "WaitMTRenderStart", sub_14179a130);
}
