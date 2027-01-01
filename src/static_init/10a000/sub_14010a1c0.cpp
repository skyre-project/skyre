// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 143698e20 from "UpdateWaterSystem")
#include "static_object.h"

extern "C" char DAT_143698e20[];
extern "C" char desc_1417f0ca8[];
extern "C" void sub_1417c7050();

extern "C" void sub_14010a1c0() {
    static_object::String(DAT_143698e20, desc_1417f0ca8, sub_1417c7050);
}
