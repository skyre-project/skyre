// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 143255ff0 from "PrecipitationAccum")
#include "static_object.h"

extern "C" char DAT_143255ff0[];
extern "C" void sub_1417a52d0();

extern "C" void sub_1400b5100() {
    static_object::String(DAT_143255ff0, "PrecipitationAccum", sub_1417a52d0);
}
