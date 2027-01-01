// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 143698d78 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_143698d78[];
extern "C" char desc_1417f0b20[];
extern "C" void sub_1417c70c0();

extern "C" void sub_14010a310() {
    static_object::String(DAT_143698d78, desc_1417f0b20, sub_1417c70c0);
}
