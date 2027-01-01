// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3cc0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1421a3cc0[];
extern "C" void BSFixedString_Release_On_411e0();

extern "C" void sub_14000f520() {
    static_object::String(DAT_1421a3cc0, "Frame Duration", BSFixedString_Release_On_411e0);
}
