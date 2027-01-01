// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143256420 from "Weapons")
#include "static_object.h"

extern "C" char DAT_143256420[];
extern "C" void sub_1417a6490();

extern "C" void sub_1400b7840() {
    static_object::String(DAT_143256420, "Weapons", sub_1417a6490);
}
