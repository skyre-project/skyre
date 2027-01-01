// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 14333aed0 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_14333aed0[];
extern "C" char desc_1417f0b68[];
extern "C" void sub_1417b54c0();

extern "C" void sub_1400efa90() {
    static_object::String(DAT_14333aed0, desc_1417f0b68, sub_1417b54c0);
}
