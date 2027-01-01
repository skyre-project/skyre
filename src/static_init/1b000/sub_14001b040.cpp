// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 1431defe0 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_1431defe0[];
extern "C" void BSFixedString_Release_On_48f40();

extern "C" void sub_14001b040() {
    static_object::String(DAT_1431defe0, "InvalidateAccum", BSFixedString_Release_On_48f40);
}
