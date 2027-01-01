// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0d40 from "PrecipitationAccum")
#include "static_object.h"

extern "C" char DAT_1431e0d40[];
extern "C" void sub_14174e250();

extern "C" void sub_140024080() {
    static_object::String(DAT_1431e0d40, "PrecipitationAccum", sub_14174e250);
}
