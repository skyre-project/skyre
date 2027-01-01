// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431ecc50 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431ecc50[];
extern "C" void sub_14178d450();

extern "C" void sub_1400879b0() {
    static_object::String(DAT_1431ecc50, "Frame Duration", sub_14178d450);
}
