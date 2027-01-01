// name: FixedString_PrecipitationAccum_Init  // src: EXE (constructs the BSFixedString at 1431dff28 from "PrecipitationAccum")
#include "static_object.h"

extern "C" char DAT_1431dff28[];
extern "C" void sub_14174a8d0();

extern "C" void sub_14001de60() {
    static_object::String(DAT_1431dff28, "PrecipitationAccum", sub_14174a8d0);
}
