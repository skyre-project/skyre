// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431df4c0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431df4c0[];
extern "C" void sub_1417497e0();

extern "C" void sub_14001bdf0() {
    static_object::String(DAT_1431df4c0, "Frame Duration", sub_1417497e0);
}
