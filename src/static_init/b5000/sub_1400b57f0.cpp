// name: FixedString_Apparel_Init  // src: EXE (constructs the BSFixedString at 1432560d8 from "Apparel")
#include "static_object.h"

extern "C" char DAT_1432560d8[];
extern "C" void sub_1417a56c0();

extern "C" void sub_1400b57f0() {
    static_object::String(DAT_1432560d8, "Apparel", sub_1417a56c0);
}
