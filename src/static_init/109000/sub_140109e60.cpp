// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 143698ed8 from "PrecipitationAccum")
#include "static_object.h"

extern "C" char DAT_143698ed8[];
extern "C" char desc_1417f0e28[];
extern "C" void sub_1417c6f30();

extern "C" void sub_140109e60() {
    static_object::String(DAT_143698ed8, desc_1417f0e28, sub_1417c6f30);
}
