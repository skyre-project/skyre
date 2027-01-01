// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 1431dfe68 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_1431dfe68[];
extern "C" void sub_14174aa00();

extern "C" void sub_14001e1f0() {
    static_object::String(DAT_1431dfe68, "Wait1stPerson", sub_14174aa00);
}
