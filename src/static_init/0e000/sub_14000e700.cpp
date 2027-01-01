// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3778 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1421a3778[];
extern "C" void BSFixedString_Release_On_408c0();

extern "C" void sub_14000e700() {
    static_object::String(DAT_1421a3778, "Frame Duration", BSFixedString_Release_On_408c0);
}
