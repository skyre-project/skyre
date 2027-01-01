// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0750 from "PrecipitationAccum")
#include "static_object.h"

extern "C" char DAT_1431e0750[];
extern "C" void sub_14174c870();

extern "C" void sub_1400215e0() {
    static_object::String(DAT_1431e0750, "PrecipitationAccum", sub_14174c870);
}
