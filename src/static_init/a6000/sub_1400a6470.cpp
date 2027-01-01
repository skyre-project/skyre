// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 143244b80 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_143244b80[];
extern "C" void sub_14179ca60();

extern "C" void sub_1400a6470() {
    static_object::String(DAT_143244b80, "BlurDefShadowmask", sub_14179ca60);
}
