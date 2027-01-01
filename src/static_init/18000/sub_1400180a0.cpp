// name: FixedString_SortWeight_Init  // src: EXE (constructs the BSFixedString at 1431a55f0 from "SortWeight")
#include "static_object.h"

extern "C" char DAT_1431a55f0[];
extern "C" void BSFixedString_Release_On_46db0();

extern "C" void sub_1400180a0() {
    static_object::String(DAT_1431a55f0, "SortWeight", BSFixedString_Release_On_46db0);
}
