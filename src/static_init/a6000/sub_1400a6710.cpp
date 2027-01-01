// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 143244be0 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_143244be0[];
extern "C" void sub_14179cb40();

extern "C" void sub_1400a6710() {
    static_object::String(DAT_143244be0, "FPSunGlare", sub_14179cb40);
}
