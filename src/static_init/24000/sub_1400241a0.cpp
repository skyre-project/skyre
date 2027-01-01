// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 1431e0bf8 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_1431e0bf8[];
extern "C" void sub_14174e2b0();

extern "C" void sub_1400241a0() {
    static_object::String(DAT_1431e0bf8, "WaitMTRenderStart", sub_14174e2b0);
}
