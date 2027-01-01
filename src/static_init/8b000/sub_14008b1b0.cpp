// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 1432033e8 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_1432033e8[];
extern "C" void sub_14178e710();

extern "C" void sub_14008b1b0() {
    static_object::String(DAT_1432033e8, "InvalidateAccum", sub_14178e710);
}
