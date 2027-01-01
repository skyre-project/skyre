// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14219ded0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14219ded0[];
extern "C" void BSFixedString_Release_On_3c6c0();

extern "C" void sub_140008420() {
    static_object::String(DAT_14219ded0, "Frame Duration", BSFixedString_Release_On_3c6c0);
}
