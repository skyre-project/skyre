// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1431a5568 from "Scrolls")
#include "static_object.h"

extern "C" char DAT_1431a5568[];
extern "C" void BSFixedString_Release_On_46d80();

extern "C" void sub_140018010() {
    static_object::String(DAT_1431a5568, "Scrolls", BSFixedString_Release_On_46d80);
}
