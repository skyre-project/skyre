// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431ecc30 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431ecc30[];
extern "C" void sub_14178d240();

extern "C" void sub_1400876e0() {
    static_object::String(DAT_1431ecc30, "Frame Duration", sub_14178d240);
}
