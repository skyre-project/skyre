// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3c90 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1421a3c90[];
extern "C" void BSFixedString_Release_On_40e80();

extern "C" void sub_14000ef40() {
    static_object::String(DAT_1421a3c90, "Frame Duration", BSFixedString_Release_On_40e80);
}
