// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 143698dc8 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_143698dc8[];
extern "C" char desc_1417f0be0[];
extern "C" void sub_1417c6ed0();

extern "C" void sub_140109d40() {
    static_object::String(DAT_143698dc8, desc_1417f0be0, sub_1417c6ed0);
}
