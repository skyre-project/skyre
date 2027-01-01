// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 1431e0c68 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_1431e0c68[];
extern "C" void sub_14174e0d0();

extern "C" void sub_140023c00() {
    static_object::String(DAT_1431e0c68, "BlurDefShadowmask", sub_14174e0d0);
}
