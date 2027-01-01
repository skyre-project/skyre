// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 143203480 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_143203480[];
extern "C" void sub_14178e6d0();

extern "C" void sub_14008b0f0() {
    static_object::String(DAT_143203480, "FPSunGlare", sub_14178e6d0);
}
