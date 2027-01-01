// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1431a55a8 from "~Apparel")
#include "static_object.h"

extern "C" char DAT_1431a55a8[];
extern "C" void BSFixedString_Release_On_46c90();

extern "C" void sub_140017d40() {
    static_object::String(DAT_1431a55a8, "~Apparel", BSFixedString_Release_On_46c90);
}
