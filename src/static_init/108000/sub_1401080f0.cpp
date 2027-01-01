// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 1434868c8 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_1434868c8[];
extern "C" char desc_1417f0e60[];
extern "C" void sub_1417c6150();

extern "C" void sub_1401080f0() {
    static_object::String(DAT_1434868c8, desc_1417f0e60, sub_1417c6150);
}
