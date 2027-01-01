// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 1432044e0 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_1432044e0[];
extern "C" void sub_14178fe20();

extern "C" void sub_14008f8b0() {
    static_object::String(DAT_1432044e0, "FPSunGlare", sub_14178fe20);
}
