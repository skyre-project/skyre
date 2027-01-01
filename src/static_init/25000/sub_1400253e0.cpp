// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431e0dc0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431e0dc0[];
extern "C" void sub_14174ecf0();

extern "C" void sub_1400253e0() {
    static_object::String(DAT_1431e0dc0, "Frame Duration", sub_14174ecf0);
}
