// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432507a8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1432507a8[];
extern "C" void sub_14179fbd0();

extern "C" void sub_1400ac080() {
    static_object::String(DAT_1432507a8, "Frame Duration", sub_14179fbd0);
}
