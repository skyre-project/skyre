// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 1431def90 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_1431def90[];
extern "C" void sub_141749130();

extern "C" void sub_14001b610() {
    static_object::String(DAT_1431def90, "ZPrePassAccumReg", sub_141749130);
}
