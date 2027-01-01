// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 143242490 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_143242490[];
extern "C" void sub_1417978c0();

extern "C" void sub_14009fe80() {
    static_object::String(DAT_143242490, "ZPrePassAccumReg", sub_1417978c0);
}
