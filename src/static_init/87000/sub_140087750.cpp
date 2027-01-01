// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431ecc48 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431ecc48[];
extern "C" void sub_14178d2c0();

extern "C" void sub_140087750() {
    static_object::String(DAT_1431ecc48, "Frame Duration", sub_14178d2c0);
}
