// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 1431dfdc8 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_1431dfdc8[];
extern "C" void sub_14174aa60();

extern "C" void sub_14001e310() {
    static_object::String(DAT_1431dfdc8, "ZPrePassAccumReg", sub_14174aa60);
}
