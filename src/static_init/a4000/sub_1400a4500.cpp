// name: FixedString_Potions_Init  // src: EXE (constructs the BSFixedString at 1432441e0 from "Potions")
#include "static_object.h"

extern "C" char DAT_1432441e0[];
extern "C" void sub_14179aa10();

extern "C" void sub_1400a4500() {
    static_object::String(DAT_1432441e0, "Potions", sub_14179aa10);
}
