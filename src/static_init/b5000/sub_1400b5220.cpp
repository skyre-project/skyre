// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 143255ea8 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_143255ea8[];
extern "C" void sub_1417a5330();

extern "C" void sub_1400b5220() {
    static_object::String(DAT_143255ea8, "WaitMTRenderStart", sub_1417a5330);
}
