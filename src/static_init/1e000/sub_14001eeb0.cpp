// name: FixedString_Frame_Duration_Init  // src: EXE (constructs the BSFixedString at 1431e0188 from "Frame Duration")
#include "static_object.h"

extern "C" char DAT_1431e0188[];
extern "C" void sub_14174b090();

extern "C" void sub_14001eeb0() {
    static_object::String(DAT_1431e0188, "Frame Duration", sub_14174b090);
}
