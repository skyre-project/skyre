// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 1431dfe70 from "UpdateWaterSystem")
#include "static_object.h"

extern "C" char DAT_1431dfe70[];
extern "C" void sub_14174a9f0();

extern "C" void sub_14001e1c0() {
    static_object::String(DAT_1431dfe70, "UpdateWaterSystem", sub_14174a9f0);
}
