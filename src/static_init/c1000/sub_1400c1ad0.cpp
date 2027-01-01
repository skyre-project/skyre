// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143258be8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143258be8[];
extern "C" void BSFixedString_Release_On_ac020();

extern "C" void sub_1400c1ad0() {
    static_object::String(DAT_143258be8, "Frame Duration", BSFixedString_Release_On_ac020);
}
