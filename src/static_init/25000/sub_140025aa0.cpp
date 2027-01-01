// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431e0dd0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431e0dd0[];
extern "C" void sub_14174f120();

extern "C" void sub_140025aa0() {
    static_object::String(DAT_1431e0dd0, "Frame Duration", sub_14174f120);
}
