// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14219df08 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14219df08[];
extern "C" void BSFixedString_Release_On_3ca00();

extern "C" void sub_140008770() {
    static_object::String(DAT_14219df08, "Frame Duration", BSFixedString_Release_On_3ca00);
}
