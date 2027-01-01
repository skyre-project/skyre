// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 1433d5628 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_1433d5628[];
extern "C" char desc_1417f0b68[];
extern "C" void sub_1417c1f80();

extern "C" void sub_140101350() {
    static_object::String(DAT_1433d5628, desc_1417f0b68, sub_1417c1f80);
}
