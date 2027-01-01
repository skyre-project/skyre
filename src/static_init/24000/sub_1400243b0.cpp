// name: FixedString_UpdateWaterSystemAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0d30 from "UpdateWaterSystemAccum")
#include "static_object.h"

extern "C" char DAT_1431e0d30[];
extern "C" void sub_14174e360();

extern "C" void sub_1400243b0() {
    static_object::String(DAT_1431e0d30, "UpdateWaterSystemAccum", sub_14174e360);
}
