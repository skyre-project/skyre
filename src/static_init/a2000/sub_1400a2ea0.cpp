// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 143244070 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_143244070[];
extern "C" void sub_141799f50();

extern "C" void sub_1400a2ea0() {
    static_object::String(DAT_143244070, "BlurDefShadowmask", sub_141799f50);
}
