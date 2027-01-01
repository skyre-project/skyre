// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 143436120 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_143436120[];
extern "C" char desc_1417f0c58[];
extern "C" void sub_1417c30f0();

extern "C" void sub_140102e00() {
    static_object::String(DAT_143436120, desc_1417f0c58, sub_1417c30f0);
}
