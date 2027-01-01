// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a54a0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431a54a0[];
extern "C" void BSFixedString_Release_On_464f0();

extern "C" void sub_140017300() {
    static_object::String(DAT_1431a54a0, "Frame Duration", BSFixedString_Release_On_464f0);
}
