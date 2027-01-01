// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431e0b78 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431e0b78[];
extern "C" void sub_14174df50();

extern "C" void sub_1400238b0() {
    static_object::String(DAT_1431e0b78, "Frame Duration", sub_14174df50);
}
