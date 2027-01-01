// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143258be0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143258be0[];
extern "C" void BSFixedString_Release_On_abe30();

extern "C" void sub_1400c17a0() {
    static_object::String(DAT_143258be0, "Frame Duration", BSFixedString_Release_On_abe30);
}
