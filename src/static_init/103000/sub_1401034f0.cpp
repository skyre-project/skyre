// name: FixedString_StopRenderTarget_Init  // src: EXE (constructs the BSFixedString at 1434361a8 from "StopRenderTarget")
#include "static_object.h"

extern "C" char DAT_1434361a8[];
extern "C" char desc_1417f0d80[];
extern "C" void sub_1417c3340();

extern "C" void sub_1401034f0() {
    static_object::String(DAT_1434361a8, desc_1417f0d80, sub_1417c3340);
}
