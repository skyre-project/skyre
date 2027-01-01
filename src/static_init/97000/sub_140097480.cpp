// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 143220948 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_143220948[];
extern "C" void sub_141793080();

extern "C" void sub_140097480() {
    static_object::String(DAT_143220948, "1stPersonAccum", sub_141793080);
}
