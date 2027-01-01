// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431ecc60 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431ecc60[];
extern "C" void sub_14178d540();

extern "C" void sub_140087af0() {
    static_object::String(DAT_1431ecc60, "Frame Duration", sub_14178d540);
}
