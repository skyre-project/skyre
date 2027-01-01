// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a57c0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431a57c0[];
extern "C" void BSFixedString_Release_On_47fe0();

extern "C" void sub_140019930() {
    static_object::String(DAT_1431a57c0, "Frame Duration", BSFixedString_Release_On_47fe0);
}
