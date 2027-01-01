// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143257f68 from "~Scrolls")
#include "static_object.h"

extern "C" char DAT_143257f68[];
extern "C" void BSFixedString_Release_On_a7480();

extern "C" void sub_1400b98d0() {
    static_object::String(DAT_143257f68, "~Scrolls", BSFixedString_Release_On_a7480);
}
