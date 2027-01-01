// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 143243fe8 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_143243fe8[];
extern "C" void sub_14179a260();

extern "C" void sub_1400a37d0() {
    static_object::String(DAT_143243fe8, "ZPrePassAccumReg", sub_14179a260);
}
