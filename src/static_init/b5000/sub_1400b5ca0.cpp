// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 1432560e8 from "Scrolls")
#include "static_object.h"

extern "C" char DAT_1432560e8[];
extern "C" void sub_1417a5850();

extern "C" void sub_1400b5ca0() {
    static_object::String(DAT_1432560e8, "Scrolls", sub_1417a5850);
}
