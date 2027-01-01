// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143258c18 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143258c18[];
extern "C" void BSFixedString_Release_On_ac420();

extern "C" void sub_1400c21b0() {
    static_object::String(DAT_143258c18, "Frame Duration", BSFixedString_Release_On_ac420);
}
