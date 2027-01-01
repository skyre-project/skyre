// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431def20 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431def20[];
extern "C" void BSFixedString_Release_On_48720();

extern "C" void sub_14001a400() {
    static_object::String(DAT_1431def20, "Frame Duration", BSFixedString_Release_On_48720);
}
