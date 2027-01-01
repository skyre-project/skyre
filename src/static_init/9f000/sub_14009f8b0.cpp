// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 1432424e0 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_1432424e0[];
extern "C" void sub_1417976d0();

extern "C" void sub_14009f8b0() {
    static_object::String(DAT_1432424e0, "InvalidateAccum", sub_1417976d0);
}
