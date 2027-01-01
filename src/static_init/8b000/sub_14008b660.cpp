// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 143203438 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_143203438[];
extern "C" void sub_14178e8a0();

extern "C" void sub_14008b660() {
    static_object::String(DAT_143203438, "Wait1stPerson", sub_14178e8a0);
}
