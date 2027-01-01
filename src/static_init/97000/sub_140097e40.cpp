// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 143220888 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_143220888[];
extern "C" void sub_1417933c0();

extern "C" void sub_140097e40() {
    static_object::String(DAT_143220888, "ZPrePassAccumReg", sub_1417933c0);
}
