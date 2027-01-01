// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 143244b98 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_143244b98[];
extern "C" void sub_14179cd10();

extern "C" void sub_1400a6c80() {
    static_object::String(DAT_143244b98, "Wait1stPerson", sub_14179cd10);
}
