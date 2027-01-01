// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 1434361c0 from "Refraction")
#include "static_object.h"

extern "C" char DAT_1434361c0[];
extern "C" char desc_1417f0dc0[];
extern "C" void sub_1417c3280();

extern "C" void sub_1401032b0() {
    static_object::String(DAT_1434361c0, desc_1417f0dc0, sub_1417c3280);
}
