// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 14333aeb8 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_14333aeb8[];
extern "C" char desc_1417f0b20[];
extern "C" void sub_1417b55f0();

extern "C" void sub_1400efe20() {
    static_object::String(DAT_14333aeb8, desc_1417f0b20, sub_1417b55f0);
}
