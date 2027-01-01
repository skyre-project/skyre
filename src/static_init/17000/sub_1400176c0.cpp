// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a54c8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431a54c8[];
extern "C" void BSFixedString_Release_On_46750();

extern "C" void sub_1400176c0() {
    static_object::String(DAT_1431a54c8, "Frame Duration", BSFixedString_Release_On_46750);
}
