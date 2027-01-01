// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431e0b28 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431e0b28[];
extern "C" void sub_14174db40();

extern "C" void sub_140023290() {
    static_object::String(DAT_1431e0b28, "Frame Duration", sub_14174db40);
}
