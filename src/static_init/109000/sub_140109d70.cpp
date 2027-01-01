// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 143698ed0 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_143698ed0[];
extern "C" char desc_1417f0e18[];
extern "C" void sub_1417c6ee0();

extern "C" void sub_140109d70() {
    static_object::String(DAT_143698ed0, desc_1417f0e18, sub_1417c6ee0);
}
