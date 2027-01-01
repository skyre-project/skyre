// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431ecc78 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431ecc78[];
extern "C" void sub_14178dac0();

extern "C" void sub_1400883b0() {
    static_object::String(DAT_1431ecc78, "Frame Duration", sub_14178dac0);
}
