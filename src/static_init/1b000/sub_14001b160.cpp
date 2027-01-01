// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 1431df0f0 from "PrecipitationAccum")
#include "static_object.h"

extern "C" char DAT_1431df0f0[];
extern "C" void BSFixedString_Release_On_48fa0();

extern "C" void sub_14001b160() {
    static_object::String(DAT_1431df0f0, "PrecipitationAccum", BSFixedString_Release_On_48fa0);
}
