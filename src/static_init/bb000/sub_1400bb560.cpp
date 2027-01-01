// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143258230 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143258230[];
extern "C" void BSFixedString_Release_On_a8360();

extern "C" void sub_1400bb560() {
    static_object::String(DAT_143258230, "Frame Duration", BSFixedString_Release_On_a8360);
}
