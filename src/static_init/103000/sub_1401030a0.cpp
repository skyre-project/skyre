// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 143436180 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_143436180[];
extern "C" char desc_1417f0d38[];
extern "C" void sub_1417c31d0();

extern "C" void sub_1401030a0() {
    static_object::String(DAT_143436180, desc_1417f0d38, sub_1417c31d0);
}
