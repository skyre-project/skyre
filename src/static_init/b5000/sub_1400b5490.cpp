// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 143255f30 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_143255f30[];
extern "C" void sub_1417a5400();

extern "C" void sub_1400b5490() {
    static_object::String(DAT_143255f30, "Wait1stPerson", sub_1417a5400);
}
