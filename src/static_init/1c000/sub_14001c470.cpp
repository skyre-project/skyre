// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431df600 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431df600[];
extern "C" void sub_141749cf0();

extern "C" void sub_14001c470() {
    static_object::String(DAT_1431df600, "Frame Duration", sub_141749cf0);
}
