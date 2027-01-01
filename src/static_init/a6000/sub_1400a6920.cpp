// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 143244c20 from "Refraction")
#include "static_object.h"

extern "C" char DAT_143244c20[];
extern "C" void sub_14179cbf0();

extern "C" void sub_1400a6920() {
    static_object::String(DAT_143244c20, "Refraction", sub_14179cbf0);
}
