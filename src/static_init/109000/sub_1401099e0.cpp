// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 143698e00 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_143698e00[];
extern "C" char desc_1417f0c58[];
extern "C" void sub_1417c6db0();

extern "C" void sub_1401099e0() {
    static_object::String(DAT_143698e00, desc_1417f0c58, sub_1417c6db0);
}
