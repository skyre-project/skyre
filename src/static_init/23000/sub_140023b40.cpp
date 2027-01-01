// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0d60 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_1431e0d60[];
extern "C" void sub_14174e090();

extern "C" void sub_140023b40() {
    static_object::String(DAT_1431e0d60, "1stPAccum", sub_14174e090);
}
