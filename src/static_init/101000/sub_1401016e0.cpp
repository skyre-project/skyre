// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 1433d5610 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_1433d5610[];
extern "C" char desc_1417f0b20[];
extern "C" void sub_1417c20b0();

extern "C" void sub_1401016e0() {
    static_object::String(DAT_1433d5610, desc_1417f0b20, sub_1417c20b0);
}
