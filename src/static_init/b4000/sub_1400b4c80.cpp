// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 143255f18 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_143255f18[];
extern "C" void sub_1417a5150();

extern "C" void sub_1400b4c80() {
    static_object::String(DAT_143255f18, "BlurDefShadowmask", sub_1417a5150);
}
