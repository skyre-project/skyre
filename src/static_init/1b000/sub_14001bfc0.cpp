// name: FixedString_LowMaxHeightNode_Init  // src: EXE (constructs the BSFixedString at 1431df4e8 from "LowMaxHeightNode")
#include "static_object.h"

extern "C" char DAT_1431df4e8[];
extern "C" void sub_141749900();

extern "C" void sub_14001bfc0() {
    static_object::String(DAT_1431df4e8, "LowMaxHeightNode", sub_141749900);
}
