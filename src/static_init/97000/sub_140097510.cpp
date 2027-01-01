// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 143220910 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_143220910[];
extern "C" void sub_1417930b0();

extern "C" void sub_140097510() {
    static_object::String(DAT_143220910, "BlurDefShadowmask", sub_1417930b0);
}
