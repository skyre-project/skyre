// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14219dec0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14219dec0[];
extern "C" void BSFixedString_Release_On_3c0d0();

extern "C" void sub_140007bd0() {
    static_object::String(DAT_14219dec0, "Frame Duration", BSFixedString_Release_On_3c0d0);
}
