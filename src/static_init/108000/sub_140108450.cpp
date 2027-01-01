// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 1434868b8 from "PrecipitationAccum")
#include "static_object.h"

extern "C" char DAT_1434868b8[];
extern "C" char desc_1417f0e28[];
extern "C" void sub_1417c6270();

extern "C" void sub_140108450() {
    static_object::String(DAT_1434868b8, desc_1417f0e28, sub_1417c6270);
}
