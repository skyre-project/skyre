// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14219def0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14219def0[];
extern "C" void BSFixedString_Release_On_3c9a0();

extern "C" void sub_140008700() {
    static_object::String(DAT_14219def0, "Frame Duration", BSFixedString_Release_On_3c9a0);
}
