// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 14325a678 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_14325a678[];
extern "C" void sub_1417afd80();

extern "C" void sub_1400c9b30() {
    static_object::String(DAT_14325a678, "1stPAccum", sub_1417afd80);
}
