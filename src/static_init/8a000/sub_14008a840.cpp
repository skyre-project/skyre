// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431eeaa8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431eeaa8[];
extern "C" void sub_14178dfc0();

extern "C" void sub_14008a840() {
    static_object::String(DAT_1431eeaa8, "Frame Duration", sub_14178dfc0);
}
