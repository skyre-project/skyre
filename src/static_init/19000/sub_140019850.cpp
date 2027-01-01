// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a57a8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431a57a8[];
extern "C" void BSFixedString_Release_On_47f40();

extern "C" void sub_140019850() {
    static_object::String(DAT_1431a57a8, "Frame Duration", BSFixedString_Release_On_47f40);
}
