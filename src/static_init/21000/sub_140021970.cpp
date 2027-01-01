// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 1431e0690 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_1431e0690[];
extern "C" void sub_14174c9a0();

extern "C" void sub_140021970() {
    static_object::String(DAT_1431e0690, "Wait1stPerson", sub_14174c9a0);
}
