// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 14333afa0 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_14333afa0[];
extern "C" char desc_1417f0d38[];
extern "C" void sub_1417b53c0();

extern "C" void sub_1400ef790() {
    static_object::String(DAT_14333afa0, desc_1417f0d38, sub_1417b53c0);
}
