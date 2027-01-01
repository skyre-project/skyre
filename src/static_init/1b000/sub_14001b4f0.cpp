// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 1431df030 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_1431df030[];
extern "C" void sub_1417490d0();

extern "C" void sub_14001b4f0() {
    static_object::String(DAT_1431df030, "Wait1stPerson", sub_1417490d0);
}
