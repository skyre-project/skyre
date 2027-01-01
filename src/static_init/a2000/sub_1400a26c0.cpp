// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143243c90 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143243c90[];
extern "C" void sub_141799890();

extern "C" void sub_1400a26c0() {
    static_object::String(DAT_143243c90, "Frame Duration", sub_141799890);
}
