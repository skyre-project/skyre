// name: FixedString_Weapons_Init  // src: EXE (constructs the BSFixedString at 143256120 from "~Weapons")
#include "static_object.h"

extern "C" char DAT_143256120[];
extern "C" void sub_1417a5770();

extern "C" void sub_1400b5a00() {
    static_object::String(DAT_143256120, "~Weapons", sub_1417a5770);
}
