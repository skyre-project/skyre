// name: FixedString_WaitMTRenderStart_Init  // src: EXE (constructs the BSFixedString at 143698d90 from "WaitMTRenderStart")
#include "static_object.h"

extern "C" char DAT_143698d90[];
extern "C" char desc_1417f0b68[];
extern "C" void sub_1417c6f90();

extern "C" void sub_140109f80() {
    static_object::String(DAT_143698d90, desc_1417f0b68, sub_1417c6f90);
}
