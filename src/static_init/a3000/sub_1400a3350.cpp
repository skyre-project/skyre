// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 143244110 from "Refraction")
#include "static_object.h"

extern "C" char DAT_143244110[];
extern "C" void sub_14179a0e0();

extern "C" void sub_1400a3350() {
    static_object::String(DAT_143244110, "Refraction", sub_14179a0e0);
}
