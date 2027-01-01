// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143258bf8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143258bf8[];
extern "C" void BSFixedString_Release_On_ac040();

extern "C" void sub_1400c1b00() {
    static_object::String(DAT_143258bf8, "Frame Duration", BSFixedString_Release_On_ac040);
}
