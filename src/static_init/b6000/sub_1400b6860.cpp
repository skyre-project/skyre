// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1432562b8 from "Scrolls")
#include "static_object.h"

extern "C" char DAT_1432562b8[];
extern "C" void sub_1417a5e70();

extern "C" void sub_1400b6860() {
    static_object::String(DAT_1432562b8, "Scrolls", sub_1417a5e70);
}
