// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a4fb8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431a4fb8[];
extern "C" void BSFixedString_Release_On_43a80();

extern "C" void sub_140012cf0() {
    static_object::String(DAT_1431a4fb8, "Frame Duration", BSFixedString_Release_On_43a80);
}
