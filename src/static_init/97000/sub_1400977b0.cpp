// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 143220970 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_143220970[];
extern "C" void sub_141793190();

extern "C" void sub_1400977b0() {
    static_object::String(DAT_143220970, "FPSunGlare", sub_141793190);
}
