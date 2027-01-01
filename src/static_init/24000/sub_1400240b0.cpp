// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 1431e0d08 from "Refraction")
#include "static_object.h"

extern "C" char DAT_1431e0d08[];
extern "C" void sub_14174e260();

extern "C" void sub_1400240b0() {
    static_object::String(DAT_1431e0d08, "Refraction", sub_14174e260);
}
