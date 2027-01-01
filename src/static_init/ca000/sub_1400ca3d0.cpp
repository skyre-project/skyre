// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 14325a5a0 from "UpdateWaterSystem")
#include "static_object.h"

extern "C" char DAT_14325a5a0[];
extern "C" void sub_1417b0060();

extern "C" void sub_1400ca3d0() {
    static_object::String(DAT_14325a5a0, "UpdateWaterSystem", sub_1417b0060);
}
