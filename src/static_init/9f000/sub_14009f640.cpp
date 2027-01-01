// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 1432424d8 from "Depth")
#include "static_object.h"

extern "C" char DAT_1432424d8[];
extern "C" void sub_141797600();

extern "C" void sub_14009f640() {
    static_object::String(DAT_1432424d8, "Depth", sub_141797600);
}
