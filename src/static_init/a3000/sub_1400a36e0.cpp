// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 1432440e0 from "WaitMTRender")
#include "static_object.h"

extern "C" char DAT_1432440e0[];
extern "C" void sub_14179a210();

extern "C" void sub_1400a36e0() {
    static_object::String(DAT_1432440e0, "WaitMTRender", sub_14179a210);
}
