// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431a5610 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431a5610[];
extern "C" void BSFixedString_Release_On_46dd0();

extern "C" void sub_140018100() {
    static_object::String(DAT_1431a5610, "Frame Duration", BSFixedString_Release_On_46dd0);
}
