// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 1431dfeb0 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_1431dfeb0[];
extern "C" void sub_14174a830();

extern "C" void sub_14001dc80() {
    static_object::String(DAT_1431dfeb0, "FPSunGlare", sub_14174a830);
}
