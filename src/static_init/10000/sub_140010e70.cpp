// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1421a3ed0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1421a3ed0[];
extern "C" void BSFixedString_Release_On_42510();

extern "C" void sub_140010e70() {
    static_object::String(DAT_1421a3ed0, "Frame Duration", BSFixedString_Release_On_42510);
}
