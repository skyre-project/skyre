// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143258b20 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143258b20[];
extern "C" void BSFixedString_Release_On_abc90();

extern "C" void sub_1400c1700() {
    static_object::String(DAT_143258b20, "Frame Duration", BSFixedString_Release_On_abc90);
}
