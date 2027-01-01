// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143223e20 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143223e20[];
extern "C" void sub_141793620();

extern "C" void sub_140099e90() {
    static_object::String(DAT_143223e20, "Frame Duration", sub_141793620);
}
