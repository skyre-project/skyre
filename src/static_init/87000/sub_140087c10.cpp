// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431ecc70 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431ecc70[];
extern "C" void sub_14178d5f0();

extern "C" void sub_140087c10() {
    static_object::String(DAT_1431ecc70, "Frame Duration", sub_14178d5f0);
}
