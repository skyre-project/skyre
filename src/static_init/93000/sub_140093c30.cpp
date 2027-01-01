// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143211b50 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143211b50[];
extern "C" void sub_141792910();

extern "C" void sub_140093c30() {
    static_object::String(DAT_143211b50, "Frame Duration", sub_141792910);
}
