// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1432565d8 from "Weapons")
#include "static_object.h"

extern "C" char DAT_1432565d8[];
extern "C" void sub_1417a6640();

extern "C" void sub_1400b7d30() {
    static_object::String(DAT_1432565d8, "Weapons", sub_1417a6640);
}
