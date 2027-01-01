// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1432562a0 from "Weapons")
#include "static_object.h"

extern "C" char DAT_1432562a0[];
extern "C" void sub_1417a5eb0();

extern "C" void sub_1400b6920() {
    static_object::String(DAT_1432562a0, "Weapons", sub_1417a5eb0);
}
