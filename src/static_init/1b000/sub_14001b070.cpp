// name: FixedString_MainPassCulling_Init  // src: EXE (constructs the BSFixedString at 1431df0e8 from "MainPassCulling")
#include "static_object.h"

extern "C" char DAT_1431df0e8[];
extern "C" void BSFixedString_Release_On_48f50();

extern "C" void sub_14001b070() {
    static_object::String(DAT_1431df0e8, "MainPassCulling", BSFixedString_Release_On_48f50);
}
