// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 143204558 from "PrecipitationAccum")
#include "static_object.h"

extern "C" char DAT_143204558[];
extern "C" void sub_14178fec0();

extern "C" void sub_14008fa90() {
    static_object::String(DAT_143204558, "PrecipitationAccum", sub_14178fec0);
}
