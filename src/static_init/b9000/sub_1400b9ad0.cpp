// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143257f18 from "Scrolls")
#include "static_object.h"

extern "C" char DAT_143257f18[];
extern "C" void BSFixedString_Release_On_a7520();

extern "C" void sub_1400b9ad0() {
    static_object::String(DAT_143257f18, "Scrolls", BSFixedString_Release_On_a7520);
}
