// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 143486758 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_143486758[];
extern "C" char desc_1417f0b20[];
extern "C" void sub_1417c6400();

extern "C" void sub_140108900() {
    static_object::String(DAT_143486758, desc_1417f0b20, sub_1417c6400);
}
