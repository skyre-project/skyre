// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431e0468 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431e0468[];
extern "C" void sub_14174baf0();

extern "C" void sub_14001fde0() {
    static_object::String(DAT_1431e0468, "Frame Duration", sub_14174baf0);
}
