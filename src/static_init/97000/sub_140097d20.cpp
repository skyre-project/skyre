// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 143220928 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_143220928[];
extern "C" void sub_141793360();

extern "C" void sub_140097d20() {
    static_object::String(DAT_143220928, "Wait1stPerson", sub_141793360);
}
