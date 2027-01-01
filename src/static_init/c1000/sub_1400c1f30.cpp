// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143258c00 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143258c00[];
extern "C" void BSFixedString_Release_On_ac2d0();

extern "C" void sub_1400c1f30() {
    static_object::String(DAT_143258c00, "Frame Duration", BSFixedString_Release_On_ac2d0);
}
