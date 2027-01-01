// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432300c0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1432300c0[];
extern "C" void sub_1417943b0();

extern "C" void sub_14009aa80() {
    static_object::String(DAT_1432300c0, "Frame Duration", sub_1417943b0);
}
