// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431e76b0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431e76b0[];
extern "C" void sub_14178a1f0();

extern "C" void sub_1400806f0() {
    static_object::String(DAT_1431e76b0, "Frame Duration", sub_14178a1f0);
}
