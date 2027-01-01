// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 143244af8 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_143244af8[];
extern "C" void sub_14179cd70();

extern "C" void sub_1400a6da0() {
    static_object::String(DAT_143244af8, "ZPrePassAccumReg", sub_14179cd70);
}
