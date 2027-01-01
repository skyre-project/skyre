// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143256628 from "~Weapons")
#include "static_object.h"

extern "C" char DAT_143256628[];
extern "C" void sub_1417a6590();

extern "C" void sub_1400b7b20() {
    static_object::String(DAT_143256628, "~Weapons", sub_1417a6590);
}
