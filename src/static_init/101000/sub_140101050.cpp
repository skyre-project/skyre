// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 1433d56f8 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_1433d56f8[];
extern "C" char desc_1417f0d38[];
extern "C" void sub_1417c1e80();

extern "C" void sub_140101050() {
    static_object::String(DAT_1433d56f8, desc_1417f0d38, sub_1417c1e80);
}
