// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 14219e590 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_14219e590[];
extern "C" void BSFixedString_Release_On_3e870();

extern "C" void sub_14000b300() {
    static_object::String(DAT_14219e590, "Frame Duration", BSFixedString_Release_On_3e870);
}
