// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 1434361b0 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_1434361b0[];
extern "C" char desc_1417f0d98[];
extern "C" void sub_1417c31f0();

extern "C" void sub_140103100() {
    static_object::String(DAT_1434361b0, desc_1417f0d98, sub_1417c31f0);
}
