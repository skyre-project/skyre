// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 1431e0c88 from "UpdateWaterSystem")
#include "static_object.h"

extern "C" char DAT_1431e0c88[];
extern "C" void sub_14174e370();

extern "C" void sub_1400243e0() {
    static_object::String(DAT_1431e0c88, "UpdateWaterSystem", sub_14174e370);
}
