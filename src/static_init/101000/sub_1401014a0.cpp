// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1433d5720 from "StopRenderTarget")
#include "static_object.h"

extern "C" char DAT_1433d5720[];
extern "C" char desc_1417f0d80[];
extern "C" void sub_1417c1ff0();

extern "C" void sub_1401014a0() {
    static_object::String(DAT_1433d5720, desc_1417f0d80, sub_1417c1ff0);
}
