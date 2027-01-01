// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1431e0cf0 from "StopRenderTarget")
#include "static_object.h"

extern "C" char DAT_1431e0cf0[];
extern "C" void sub_14174e320();

extern "C" void sub_1400242f0() {
    static_object::String(DAT_1431e0cf0, "StopRenderTarget", sub_14174e320);
}
