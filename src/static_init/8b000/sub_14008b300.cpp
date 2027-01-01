// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 1432034c0 from "Refraction")
#include "static_object.h"

extern "C" char DAT_1432034c0[];
extern "C" void sub_14178e780();

extern "C" void sub_14008b300() {
    static_object::String(DAT_1432034c0, "Refraction", sub_14178e780);
}
