// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 14325a4f8 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_14325a4f8[];
extern "C" void sub_1417b00d0();

extern "C" void sub_1400ca520() {
    static_object::String(DAT_14325a4f8, "ZPrePassAccumReg", sub_1417b00d0);
}
