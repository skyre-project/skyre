// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 1432043f8 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_1432043f8[];
extern "C" void sub_141790050();

extern "C" void sub_14008ff40() {
    static_object::String(DAT_1432043f8, "ZPrePassAccumReg", sub_141790050);
}
