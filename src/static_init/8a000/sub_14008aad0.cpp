// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431fd098 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431fd098[];
extern "C" void sub_14178e2c0();

extern "C" void sub_14008aad0() {
    static_object::String(DAT_1431fd098, "Frame Duration", sub_14178e2c0);
}
