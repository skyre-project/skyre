// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 1431e0c28 from "Depth")
#include "static_object.h"

extern "C" char DAT_1431e0c28[];
extern "C" void sub_14174e120();

extern "C" void sub_140023cf0() {
    static_object::String(DAT_1431e0c28, "Depth", sub_14174e120);
}
