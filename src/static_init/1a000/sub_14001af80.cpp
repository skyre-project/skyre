// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 1431df078 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_1431df078[];
extern "C" void BSFixedString_Release_On_48f00();

extern "C" void sub_14001af80() {
    static_object::String(DAT_1431df078, "FPSunGlare", BSFixedString_Release_On_48f00);
}
