// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 1432208d0 from "Depth")
#include "static_object.h"

extern "C" char DAT_1432208d0[];
extern "C" void sub_141793100();

extern "C" void sub_140097600() {
    static_object::String(DAT_1432208d0, "Depth", sub_141793100);
}
