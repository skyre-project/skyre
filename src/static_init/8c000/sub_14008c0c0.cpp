// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143204000 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143204000[];
extern "C" void sub_14178ee40();

extern "C" void sub_14008c0c0() {
    static_object::String(DAT_143204000, "Frame Duration", sub_14178ee40);
}
