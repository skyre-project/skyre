// name: FixedString_FPSunGlare_Init  // src: EXE (constructs the BSFixedString at 143698e60 from "FPSunGlare")
#include "static_object.h"

extern "C" char DAT_143698e60[];
extern "C" char desc_1417f0d38[];
extern "C" void sub_1417c6e90();

extern "C" void sub_140109c80() {
    static_object::String(DAT_143698e60, desc_1417f0d38, sub_1417c6e90);
}
