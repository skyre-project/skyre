// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431df4c8 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431df4c8[];
extern "C" void sub_1417497f0();

extern "C" void sub_14001be30() {
    static_object::String(DAT_1431df4c8, "Frame Duration", sub_1417497f0);
}
