// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1432440f8 from "StopRenderTarget")
#include "static_object.h"

extern "C" char DAT_1432440f8[];
extern "C" void sub_14179a1a0();

extern "C" void sub_1400a3590() {
    static_object::String(DAT_1432440f8, "StopRenderTarget", sub_14179a1a0);
}
