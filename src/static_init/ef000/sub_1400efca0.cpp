// name: FixedString_UpdateWaterSystemAccum_Init  // src: EXE (constructs the BSFixedString at 14333b008 from "UpdateWaterSystemAccum")
#include "static_object.h"

extern "C" char DAT_14333b008[];
extern "C" char desc_1417f0e00[];
extern "C" void sub_1417b5570();

extern "C" void sub_1400efca0() {
    static_object::String(DAT_14333b008, desc_1417f0e00, sub_1417b5570);
}
