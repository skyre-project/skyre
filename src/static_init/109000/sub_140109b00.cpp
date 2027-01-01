// name: FixedString_stDirShadowAccumS_Init  // src: EXE (constructs the BSFixedString at 143698ee8 from "stDirShadowAccumS")
#include "static_object.h"

extern "C" char DAT_143698ee8[];
extern "C" char desc_1417f0e60[];
extern "C" void sub_1417c6e10();

extern "C" void sub_140109b00() {
    static_object::String(DAT_143698ee8, desc_1417f0e60, sub_1417c6e10);
}
