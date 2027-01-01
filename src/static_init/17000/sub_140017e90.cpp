// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1431a55b8 from "~Scrolls")
#include "static_object.h"

extern "C" char DAT_1431a55b8[];
extern "C" void BSFixedString_Release_On_46d00();

extern "C" void sub_140017e90() {
    static_object::String(DAT_1431a55b8, "~Scrolls", BSFixedString_Release_On_46d00);
}
