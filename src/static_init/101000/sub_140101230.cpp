// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 1433d5770 from "PrecipitationAccum")
#include "static_object.h"

extern "C" char DAT_1433d5770[];
extern "C" char desc_1417f0e28[];
extern "C" void sub_1417c1f20();

extern "C" void sub_140101230() {
    static_object::String(DAT_1433d5770, desc_1417f0e28, sub_1417c1f20);
}
