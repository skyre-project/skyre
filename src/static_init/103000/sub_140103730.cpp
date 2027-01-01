// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 143436098 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_143436098[];
extern "C" char desc_1417f0b20[];
extern "C" void sub_1417c3400();

extern "C" void sub_140103730() {
    static_object::String(DAT_143436098, desc_1417f0b20, sub_1417c3400);
}
