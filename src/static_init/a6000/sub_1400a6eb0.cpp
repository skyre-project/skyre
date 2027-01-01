// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432454e8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1432454e8[];
extern "C" void sub_14179ce00();

extern "C" void sub_1400a6eb0() {
    static_object::String(DAT_1432454e8, "Frame Duration", sub_14179ce00);
}
