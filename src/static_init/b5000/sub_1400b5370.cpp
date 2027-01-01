// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 143255fa0 from "StopRenderTarget")
#include "static_object.h"

extern "C" char DAT_143255fa0[];
extern "C" void sub_1417a53a0();

extern "C" void sub_1400b5370() {
    static_object::String(DAT_143255fa0, "StopRenderTarget", sub_1417a53a0);
}
