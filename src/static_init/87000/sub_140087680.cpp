// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431ecc10 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431ecc10[];
extern "C" void sub_14178d220();

extern "C" void sub_140087680() {
    static_object::String(DAT_1431ecc10, "Frame Duration", sub_14178d220);
}
