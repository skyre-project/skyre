// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 14325a580 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_14325a580[];
extern "C" void sub_1417afdc0();

extern "C" void sub_1400c9bf0() {
    static_object::String(DAT_14325a580, "BlurDefShadowmask", sub_1417afdc0);
}
