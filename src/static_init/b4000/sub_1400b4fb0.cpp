// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 143255f20 from "InitRenderTarget")
#include "static_object.h"

extern "C" char DAT_143255f20[];
extern "C" void sub_1417a5260();

extern "C" void sub_1400b4fb0() {
    static_object::String(DAT_143255f20, "InitRenderTarget", sub_1417a5260);
}
