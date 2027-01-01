// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3e08 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1421a3e08[];
extern "C" void BSFixedString_Release_On_41d00();

extern "C" void sub_1400103d0() {
    static_object::String(DAT_1421a3e08, "Frame Duration", BSFixedString_Release_On_41d00);
}
