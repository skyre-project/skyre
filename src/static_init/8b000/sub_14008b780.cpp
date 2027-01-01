// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 143203398 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_143203398[];
extern "C" void sub_14178e900();

extern "C" void sub_14008b780() {
    static_object::String(DAT_143203398, "ZPrePassAccumReg", sub_14178e900);
}
