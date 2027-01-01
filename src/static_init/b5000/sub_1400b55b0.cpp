// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 143255e90 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_143255e90[];
extern "C" void sub_1417a5460();

extern "C" void sub_1400b55b0() {
    static_object::String(DAT_143255e90, "ZPrePassAccumReg", sub_1417a5460);
}
