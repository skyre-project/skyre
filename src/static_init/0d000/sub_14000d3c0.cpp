// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 14219e730 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_14219e730[];
extern "C" void BSFixedString_Release_On_3fe10();

extern "C" void sub_14000d3c0() {
    static_object::String(DAT_14219e730, "FPSunGlare", BSFixedString_Release_On_3fe10);
}
