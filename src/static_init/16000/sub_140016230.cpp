// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a5440 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431a5440[];
extern "C" void BSFixedString_Release_On_458a0();

extern "C" void sub_140016230() {
    static_object::String(DAT_1431a5440, "Frame Duration", BSFixedString_Release_On_458a0);
}
