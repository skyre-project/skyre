// name: FixedString_BlurDefShadowmask_Init  // src: EXE (constructs the BSFixedString at 1433d5698 from "BlurDefShadowmask")
#include "static_object.h"

extern "C" char DAT_1433d5698[];
extern "C" char desc_1417f0c58[];
extern "C" void sub_1417c1da0();

extern "C" void sub_140100db0() {
    static_object::String(DAT_1433d5698, desc_1417f0c58, sub_1417c1da0);
}
