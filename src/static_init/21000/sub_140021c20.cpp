// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431e09e0 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431e09e0[];
extern "C" void sub_14174cb00();

extern "C" void sub_140021c20() {
    static_object::String(DAT_1431e09e0, "Frame Duration", sub_14174cb00);
}
