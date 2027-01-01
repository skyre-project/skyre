// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 14333af60 from "UpdateWaterSystem")
#include "static_object.h"

extern "C" char DAT_14333af60[];
extern "C" char desc_1417f0ca8[];
extern "C" void sub_1417b5580();

extern "C" void sub_1400efcd0() {
    static_object::String(DAT_14333af60, desc_1417f0ca8, sub_1417b5580);
}
