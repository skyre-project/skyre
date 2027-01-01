// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 143255f78 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_143255f78[];
extern "C" void sub_1417a5230();

extern "C" void sub_1400b4f20() {
    static_object::String(DAT_143255f78, "FPSunGlare", sub_1417a5230);
}
