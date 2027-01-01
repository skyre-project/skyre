// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3cd0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1421a3cd0[];
extern "C" void BSFixedString_Release_On_412b0();

extern "C" void sub_14000f660() {
    static_object::String(DAT_1421a3cd0, "Frame Duration", BSFixedString_Release_On_412b0);
}
