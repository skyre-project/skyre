// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143245520 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143245520[];
extern "C" void sub_14179d5b0();

extern "C" void sub_1400a7b60() {
    static_object::String(DAT_143245520, "Frame Duration", sub_14179d5b0);
}
