// name: FixedString_ImageSpaceEffects_Init  // src: EXE (constructs the BSFixedString at 1432034b0 from "ImageSpaceEffects")
#include "static_object.h"

extern "C" char DAT_1432034b0[];
extern "C" void sub_14178e6f0();

extern "C" void sub_14008b150() {
    static_object::String(DAT_1432034b0, "ImageSpaceEffects", sub_14178e6f0);
}
