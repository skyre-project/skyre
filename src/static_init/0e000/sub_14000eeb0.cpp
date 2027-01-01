// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a37e0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1421a37e0[];
extern "C" void BSFixedString_Release_On_40e20();

extern "C" void sub_14000eeb0() {
    static_object::String(DAT_1421a37e0, "Frame Duration", BSFixedString_Release_On_40e20);
}
