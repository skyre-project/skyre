// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431f4df0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431f4df0[];
extern "C" void sub_14178e250();

extern "C" void sub_14008a9f0() {
    static_object::String(DAT_1431f4df0, "Frame Duration", sub_14178e250);
}
