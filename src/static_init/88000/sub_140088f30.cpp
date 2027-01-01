// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431ee928 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431ee928[];
extern "C" void sub_14178dde0();

extern "C" void sub_140088f30() {
    static_object::String(DAT_1431ee928, "Frame Duration", sub_14178dde0);
}
