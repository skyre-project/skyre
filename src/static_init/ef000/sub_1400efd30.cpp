// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 14333afb0 from "WaitMTRender")
#include "static_object.h"

extern "C" char DAT_14333afb0[];
extern "C" char desc_1417f0d58[];
extern "C" void sub_1417b55a0();

extern "C" void sub_1400efd30() {
    static_object::String(DAT_14333afb0, desc_1417f0d58, sub_1417b55a0);
}
