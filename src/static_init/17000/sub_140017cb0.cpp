// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1431a5558 from "Apparel")
#include "static_object.h"

extern "C" char DAT_1431a5558[];
extern "C" void BSFixedString_Release_On_46c60();

extern "C" void sub_140017cb0() {
    static_object::String(DAT_1431a5558, "Apparel", BSFixedString_Release_On_46c60);
}
