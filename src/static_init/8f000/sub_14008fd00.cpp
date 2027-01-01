// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 143204508 from "StopRenderTarget")
#include "static_object.h"

extern "C" char DAT_143204508[];
extern "C" void sub_14178ff90();

extern "C" void sub_14008fd00() {
    static_object::String(DAT_143204508, "StopRenderTarget", sub_14178ff90);
}
