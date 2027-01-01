// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 143203420 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_143203420[];
extern "C" void sub_14178e5f0();

extern "C" void sub_14008ae50() {
    static_object::String(DAT_143203420, "BlurDefShadowmask", sub_14178e5f0);
}
