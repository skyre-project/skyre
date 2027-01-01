// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 1431e0be0 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_1431e0be0[];
extern "C" void sub_14174e3e0();

extern "C" void sub_140024530() {
    static_object::String(DAT_1431e0be0, "ZPrePassAccumReg", sub_14174e3e0);
}
