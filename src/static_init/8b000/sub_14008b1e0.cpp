// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 1432034f0 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_1432034f0[];
extern "C" void sub_14178e720();

extern "C" void sub_14008b1e0() {
    static_object::String(DAT_1432034f0, "MainPassCulling", sub_14178e720);
}
