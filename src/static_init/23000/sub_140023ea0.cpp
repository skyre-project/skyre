// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 1431e0cc8 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_1431e0cc8[];
extern "C" void sub_14174e1b0();

extern "C" void sub_140023ea0() {
    static_object::String(DAT_1431e0cc8, "FPSunGlare", sub_14174e1b0);
}
