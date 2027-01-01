// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 1434360e0 from "Depth")
#include "static_object.h"

extern "C" char DAT_1434360e0[];
extern "C" char desc_1417f0bd8[];
extern "C" void sub_1417c3140();

extern "C" void sub_140102ef0() {
    static_object::String(DAT_1434360e0, desc_1417f0bd8, sub_1417c3140);
}
