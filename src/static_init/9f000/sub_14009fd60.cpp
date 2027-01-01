// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 143242530 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_143242530[];
extern "C" void sub_141797860();

extern "C" void sub_14009fd60() {
    static_object::String(DAT_143242530, "Wait1stPerson", sub_141797860);
}
