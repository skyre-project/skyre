// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 14325a620 from "Refraction")
#include "static_object.h"

extern "C" char DAT_14325a620[];
extern "C" void sub_1417aff50();

extern "C" void sub_1400ca0a0() {
    static_object::String(DAT_14325a620, "Refraction", sub_1417aff50);
}
