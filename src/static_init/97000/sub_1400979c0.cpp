// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 1432209b0 from "Refraction")
#include "static_object.h"

extern "C" char DAT_1432209b0[];
extern "C" void sub_141793240();

extern "C" void sub_1400979c0() {
    static_object::String(DAT_1432209b0, "Refraction", sub_141793240);
}
