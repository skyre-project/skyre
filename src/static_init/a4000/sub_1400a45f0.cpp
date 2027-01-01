// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1432441d0 from "Weapons")
#include "static_object.h"

extern "C" char DAT_1432441d0[];
extern "C" void sub_14179aa60();

extern "C" void sub_1400a45f0() {
    static_object::String(DAT_1432441d0, "Weapons", sub_14179aa60);
}
