// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a5460 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431a5460[];
extern "C" void BSFixedString_Release_On_45ec0();

extern "C" void sub_140016a70() {
    static_object::String(DAT_1431a5460, "Frame Duration", BSFixedString_Release_On_45ec0);
}
