// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432048c0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1432048c0[];
extern "C" void sub_1417906b0();

extern "C" void sub_140090aa0() {
    static_object::String(DAT_1432048c0, "Frame Duration", sub_1417906b0);
}
