// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431e0ba0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431e0ba0[];
extern "C" void sub_14174dfe0();

extern "C" void sub_140023a20() {
    static_object::String(DAT_1431e0ba0, "Frame Duration", sub_14174dfe0);
}
