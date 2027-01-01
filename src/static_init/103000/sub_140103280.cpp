// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 1434361f8 from "PrecipitationAccum")
#include "static_object.h"

extern "C" char DAT_1434361f8[];
extern "C" char desc_1417f0e28[];
extern "C" void sub_1417c3270();

extern "C" void sub_140103280() {
    static_object::String(DAT_1434361f8, desc_1417f0e28, sub_1417c3270);
}
