// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 143230698 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_143230698[];
extern "C" void sub_1417970c0();

extern "C" void sub_14009ea20() {
    static_object::String(DAT_143230698, "FPSunGlare", sub_1417970c0);
}
