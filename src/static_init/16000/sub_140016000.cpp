// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a5378 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431a5378[];
extern "C" void BSFixedString_Release_On_456c0();

extern "C" void sub_140016000() {
    static_object::String(DAT_1431a5378, "Frame Duration", BSFixedString_Release_On_456c0);
}
