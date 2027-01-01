// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 1432306d8 from "Refraction")
#include "static_object.h"

extern "C" char DAT_1432306d8[];
extern "C" void sub_141797170();

extern "C" void sub_14009ec30() {
    static_object::String(DAT_1432306d8, "Refraction", sub_141797170);
}
