// name: FixedString_Refraction_Init  // src: EXE (constructs the BSFixedString at 143204520 from "Refraction")
#include "static_object.h"

extern "C" char DAT_143204520[];
extern "C" void sub_14178fed0();

extern "C" void sub_14008fac0() {
    static_object::String(DAT_143204520, "Refraction", sub_14178fed0);
}
