// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431e7638 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431e7638[];
extern "C" void sub_14178a100();

extern "C" void sub_140080560() {
    static_object::String(DAT_1431e7638, "Frame Duration", sub_14178a100);
}
