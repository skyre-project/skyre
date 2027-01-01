// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 143244b40 from "Depth")
#include "static_object.h"

extern "C" char DAT_143244b40[];
extern "C" void sub_14179cab0();

extern "C" void sub_1400a6560() {
    static_object::String(DAT_143244b40, "Depth", sub_14179cab0);
}
