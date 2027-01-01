// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 14333b018 from "PrecipitationAccum")
#include "static_object.h"

extern "C" char DAT_14333b018[];
extern "C" char desc_1417f0e28[];
extern "C" void sub_1417b5460();

extern "C" void sub_1400ef970() {
    static_object::String(DAT_14333b018, desc_1417f0e28, sub_1417b5460);
}
