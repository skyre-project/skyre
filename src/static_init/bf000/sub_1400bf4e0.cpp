// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143258ac0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143258ac0[];
extern "C" void BSFixedString_Release_On_aaab0();

extern "C" void sub_1400bf4e0() {
    static_object::String(DAT_143258ac0, "Frame Duration", BSFixedString_Release_On_aaab0);
}
