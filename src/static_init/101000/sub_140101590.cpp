// name: FixedString_UpdateWaterSystem_Init  // src: EXE (constructs the BSFixedString at 1433d56b8 from "UpdateWaterSystem")
#include "static_object.h"

extern "C" char DAT_1433d56b8[];
extern "C" char desc_1417f0ca8[];
extern "C" void sub_1417c2040();

extern "C" void sub_140101590() {
    static_object::String(DAT_1433d56b8, desc_1417f0ca8, sub_1417c2040);
}
