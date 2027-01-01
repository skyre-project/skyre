// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a57e8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431a57e8[];
extern "C" void BSFixedString_Release_On_48050();

extern "C" void sub_140019a00() {
    static_object::String(DAT_1431a57e8, "Frame Duration", BSFixedString_Release_On_48050);
}
