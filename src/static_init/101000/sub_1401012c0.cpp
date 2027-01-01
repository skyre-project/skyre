// name: FixedString_RenderFinish_Init  // src: EXE (constructs the BSFixedString at 1433d55e0 from "RenderFinish")
#include "static_object.h"

extern "C" char DAT_1433d55e0[];
extern "C" char desc_1417f0ac0[];
extern "C" void sub_1417c1f50();

extern "C" void sub_1401012c0() {
    static_object::String(DAT_1433d55e0, desc_1417f0ac0, sub_1417c1f50);
}
