// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1432426c8 from "Scrolls")
#include "static_object.h"

extern "C" char DAT_1432426c8[];
extern "C" void sub_1417981b0();

extern "C" void sub_1400a0cc0() {
    static_object::String(DAT_1432426c8, "Scrolls", sub_1417981b0);
}
