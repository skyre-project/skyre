// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 143698ea0 from "Refraction")
#include "static_object.h"

extern "C" char DAT_143698ea0[];
extern "C" char desc_1417f0dc0[];
extern "C" void sub_1417c6f40();

extern "C" void sub_140109e90() {
    static_object::String(DAT_143698ea0, desc_1417f0dc0, sub_1417c6f40);
}
