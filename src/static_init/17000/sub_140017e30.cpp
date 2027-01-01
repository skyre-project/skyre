// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 1431a55e0 from "~Misc")
#include "static_object.h"

extern "C" char DAT_1431a55e0[];
extern "C" void BSFixedString_Release_On_46ce0();

extern "C" void sub_140017e30() {
    static_object::String(DAT_1431a55e0, "~Misc", BSFixedString_Release_On_46ce0);
}
