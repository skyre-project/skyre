// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143203f90 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143203f90[];
extern "C" void sub_14178ebf0();

extern "C" void sub_14008bce0() {
    static_object::String(DAT_143203f90, "Frame Duration", sub_14178ebf0);
}
