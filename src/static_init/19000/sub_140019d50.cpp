// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431def10 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431def10[];
extern "C" void BSFixedString_Release_On_48270();

extern "C" void sub_140019d50() {
    static_object::String(DAT_1431def10, "Frame Duration", BSFixedString_Release_On_48270);
}
