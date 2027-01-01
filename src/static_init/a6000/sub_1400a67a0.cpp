// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 143244b88 from "InitRenderTarget")
#include "static_object.h"

extern "C" char DAT_143244b88[];
extern "C" void sub_14179cb70();

extern "C" void sub_1400a67a0() {
    static_object::String(DAT_143244b88, "InitRenderTarget", sub_14179cb70);
}
