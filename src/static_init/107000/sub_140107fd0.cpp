// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 1434867e0 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_1434867e0[];
extern "C" char desc_1417f0c58[];
extern "C" void sub_1417c60f0();

extern "C" void sub_140107fd0() {
    static_object::String(DAT_1434867e0, desc_1417f0c58, sub_1417c60f0);
}
