// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 14325a658 from "PrecipitationAccum")
#include "static_object.h"

extern "C" char DAT_14325a658[];
extern "C" void sub_1417aff40();

extern "C" void sub_1400ca070() {
    static_object::String(DAT_14325a658, "PrecipitationAccum", sub_1417aff40);
}
