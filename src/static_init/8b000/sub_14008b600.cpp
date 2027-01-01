// name: FixedString_UpdateWaterSystemAccum_Init  // src: EXE (constructs the BSFixedString at 1432034e8 from "UpdateWaterSystemAccum")
#include "static_object.h"

extern "C" char DAT_1432034e8[];
extern "C" void sub_14178e880();

extern "C" void sub_14008b600() {
    static_object::String(DAT_1432034e8, "UpdateWaterSystemAccum", sub_14178e880);
}
