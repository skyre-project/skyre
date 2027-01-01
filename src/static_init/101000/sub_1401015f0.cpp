// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 1433d5708 from "WaitMTRender")
#include "static_object.h"

extern "C" char DAT_1433d5708[];
extern "C" char desc_1417f0d58[];
extern "C" void sub_1417c2060();

extern "C" void sub_1401015f0() {
    static_object::String(DAT_1433d5708, desc_1417f0d58, sub_1417c2060);
}
