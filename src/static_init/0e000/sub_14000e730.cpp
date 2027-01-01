// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3790 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1421a3790[];
extern "C" void BSFixedString_Release_On_408d0();

extern "C" void sub_14000e730() {
    static_object::String(DAT_1421a3790, "Frame Duration", BSFixedString_Release_On_408d0);
}
