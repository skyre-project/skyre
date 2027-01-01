// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a57e0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431a57e0[];
extern "C" void BSFixedString_Release_On_48040();

extern "C" void sub_1400199d0() {
    static_object::String(DAT_1431a57e0, "Frame Duration", BSFixedString_Release_On_48040);
}
