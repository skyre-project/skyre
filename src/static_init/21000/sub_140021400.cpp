// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 1431e06d8 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_1431e06d8[];
extern "C" void sub_14174c7d0();

extern "C" void sub_140021400() {
    static_object::String(DAT_1431e06d8, "FPSunGlare", sub_14174c7d0);
}
