// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431e7660 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431e7660[];
extern "C" void sub_14178a130();

extern "C" void sub_140080650() {
    static_object::String(DAT_1431e7660, "Frame Duration", sub_14178a130);
}
