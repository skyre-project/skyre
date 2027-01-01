// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 143258140 from "~Apparel")
#include "static_object.h"

extern "C" char DAT_143258140[];
extern "C" void BSFixedString_Release_On_a80d0();

extern "C" void sub_1400baf50() {
    static_object::String(DAT_143258140, "~Apparel", BSFixedString_Release_On_a80d0);
}
