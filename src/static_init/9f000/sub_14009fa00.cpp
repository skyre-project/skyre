// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 1432425b8 from "Refraction")
#include "static_object.h"

extern "C" char DAT_1432425b8[];
extern "C" void sub_141797740();

extern "C" void sub_14009fa00() {
    static_object::String(DAT_1432425b8, "Refraction", sub_141797740);
}
