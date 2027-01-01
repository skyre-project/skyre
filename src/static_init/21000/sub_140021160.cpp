// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 1431e0678 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_1431e0678[];
extern "C" void sub_14174c6f0();

extern "C" void sub_140021160() {
    static_object::String(DAT_1431e0678, "BlurDefShadowmask", sub_14174c6f0);
}
