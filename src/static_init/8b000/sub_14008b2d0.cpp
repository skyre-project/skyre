// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 1432034f8 from "PrecipitationAccum")
#include "static_object.h"

extern "C" char DAT_1432034f8[];
extern "C" void sub_14178e770();

extern "C" void sub_14008b2d0() {
    static_object::String(DAT_1432034f8, "PrecipitationAccum", sub_14178e770);
}
