// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 1432562f0 from "~Weapons")
#include "static_object.h"

extern "C" char DAT_1432562f0[];
extern "C" void sub_1417a5e00();

extern "C" void sub_1400b6710() {
    static_object::String(DAT_1432562f0, "~Weapons", sub_1417a5e00);
}
