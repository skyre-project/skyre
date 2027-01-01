// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1432543c8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1432543c8[];
extern "C" void sub_1417a1350();

extern "C" void sub_1400adbb0() {
    static_object::String(DAT_1432543c8, "Frame Duration", sub_1417a1350);
}
