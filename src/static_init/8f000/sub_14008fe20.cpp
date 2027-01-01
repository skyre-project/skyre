// name: FixedString_Wait1stPerson_Init  // src: EXE (constructs the BSFixedString at 143204498 from "Wait1stPerson")
#include "static_object.h"

extern "C" char DAT_143204498[];
extern "C" void sub_14178fff0();

extern "C" void sub_14008fe20() {
    static_object::String(DAT_143204498, "Wait1stPerson", sub_14178fff0);
}
