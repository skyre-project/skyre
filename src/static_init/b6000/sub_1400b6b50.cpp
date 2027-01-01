// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432563f0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1432563f0[];
extern "C" void sub_1417a6000();

extern "C" void sub_1400b6b50() {
    static_object::String(DAT_1432563f0, "Frame Duration", sub_1417a6000);
}
