// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 1431e05f0 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_1431e05f0[];
extern "C" void sub_14174ca00();

extern "C" void sub_140021a90() {
    static_object::String(DAT_1431e05f0, "ZPrePassAccumReg", sub_14174ca00);
}
