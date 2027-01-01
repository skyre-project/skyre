// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 14333b028 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_14333b028[];
extern "C" char desc_1417f0e60[];
extern "C" void sub_1417b5340();

extern "C" void sub_1400ef610() {
    static_object::String(DAT_14333b028, desc_1417f0e60, sub_1417b5340);
}
