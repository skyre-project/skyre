// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a57b0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431a57b0[];
extern "C" void BSFixedString_Release_On_47f90();

extern "C" void sub_1400198c0() {
    static_object::String(DAT_1431a57b0, "Frame Duration", BSFixedString_Release_On_47f90);
}
