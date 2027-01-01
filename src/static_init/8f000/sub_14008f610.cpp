// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 143204480 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_143204480[];
extern "C" void sub_14178fd40();

extern "C" void sub_14008f610() {
    static_object::String(DAT_143204480, "BlurDefShadowmask", sub_14178fd40);
}
