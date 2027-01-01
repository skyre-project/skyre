// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 14325a5b8 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_14325a5b8[];
extern "C" void sub_1417afd90();

extern "C" void sub_1400c9b60() {
    static_object::String(DAT_14325a5b8, "1stPersonAccum", sub_1417afd90);
}
