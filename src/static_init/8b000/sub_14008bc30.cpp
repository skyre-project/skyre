// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432035a0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1432035a0[];
extern "C" void sub_14178ebc0();

extern "C" void sub_14008bc30() {
    static_object::String(DAT_1432035a0, "Frame Duration", sub_14178ebc0);
}
