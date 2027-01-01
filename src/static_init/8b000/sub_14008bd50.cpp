// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 143203fa0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_143203fa0[];
extern "C" void sub_14178ec00();

extern "C" void sub_14008bd50() {
    static_object::String(DAT_143203fa0, "Frame Duration", sub_14178ec00);
}
