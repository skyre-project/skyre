// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 143244088 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_143244088[];
extern "C" void sub_14179a200();

extern "C" void sub_1400a36b0() {
    static_object::String(DAT_143244088, "Wait1stPerson", sub_14179a200);
}
