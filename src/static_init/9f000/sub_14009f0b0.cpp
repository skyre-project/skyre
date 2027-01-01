// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 1432305b0 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_1432305b0[];
extern "C" void sub_1417972f0();

extern "C" void sub_14009f0b0() {
    static_object::String(DAT_1432305b0, "ZPrePassAccumReg", sub_1417972f0);
}
