// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3698 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1421a3698[];
extern "C" void BSFixedString_Release_On_40170();

extern "C" void sub_14000dca0() {
    static_object::String(DAT_1421a3698, "Frame Duration", BSFixedString_Release_On_40170);
}
