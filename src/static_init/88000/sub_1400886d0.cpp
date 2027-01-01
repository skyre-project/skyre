// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431eccb0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431eccb0[];
extern "C" void sub_14178dcc0();

extern "C" void sub_1400886d0() {
    static_object::String(DAT_1431eccb0, "Frame Duration", sub_14178dcc0);
}
