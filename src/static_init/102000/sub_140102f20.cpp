// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 143436208 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_143436208[];
extern "C" char desc_1417f0e60[];
extern "C" void sub_1417c3150();

extern "C" void sub_140102f20() {
    static_object::String(DAT_143436208, desc_1417f0e60, sub_1417c3150);
}
