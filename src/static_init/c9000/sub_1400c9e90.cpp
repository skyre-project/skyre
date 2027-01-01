// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 14325a5e0 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_14325a5e0[];
extern "C" void sub_1417afea0();

extern "C" void sub_1400c9e90() {
    static_object::String(DAT_14325a5e0, "FPSunGlare", sub_1417afea0);
}
