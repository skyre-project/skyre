// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 14333af40 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_14333af40[];
extern "C" char desc_1417f0c58[];
extern "C" void sub_1417b52e0();

extern "C" void sub_1400ef4f0() {
    static_object::String(DAT_14333af40, desc_1417f0c58, sub_1417b52e0);
}
