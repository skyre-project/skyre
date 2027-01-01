// name: FixedString_InitRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1433d56a0 from "InitRenderTarget")
#include "static_object.h"

extern "C" char DAT_1433d56a0[];
extern "C" char desc_1417f0c70[];
extern "C" void sub_1417c1eb0();

extern "C" void sub_1401010e0() {
    static_object::String(DAT_1433d56a0, desc_1417f0c70, sub_1417c1eb0);
}
