// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 14219e7a8 from "PrecipitationAccum")
#include "static_object.h"

extern "C" char DAT_14219e7a8[];
extern "C" void BSFixedString_Release_On_3feb0();

extern "C" void sub_14000d5a0() {
    static_object::String(DAT_14219e7a8, "PrecipitationAccum", BSFixedString_Release_On_3feb0);
}
