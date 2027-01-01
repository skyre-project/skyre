// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 1434360e8 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_1434360e8[];
extern "C" char desc_1417f0be0[];
extern "C" void sub_1417c3210();

extern "C" void sub_140103160() {
    static_object::String(DAT_1434360e8, desc_1417f0be0, sub_1417c3210);
}
