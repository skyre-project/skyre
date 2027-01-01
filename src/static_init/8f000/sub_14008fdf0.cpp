// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 1432044a0 from "UpdateWaterSystem")
#include "static_object.h"

extern "C" char DAT_1432044a0[];
extern "C" void sub_14178ffe0();

extern "C" void sub_14008fdf0() {
    static_object::String(DAT_1432044a0, "UpdateWaterSystem", sub_14178ffe0);
}
