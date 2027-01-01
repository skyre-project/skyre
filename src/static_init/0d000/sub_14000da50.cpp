// name: FixedString_ZPrePassAccumReg_Init  // src: EXE (constructs the BSFixedString at 14219e648 from "ZPrePassAccumReg")
#include "static_object.h"

extern "C" char DAT_14219e648[];
extern "C" void BSFixedString_Release_On_40040();

extern "C" void sub_14000da50() {
    static_object::String(DAT_14219e648, "ZPrePassAccumReg", BSFixedString_Release_On_40040);
}
