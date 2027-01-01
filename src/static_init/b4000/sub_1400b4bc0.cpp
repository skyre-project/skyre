// name: FixedString_1stPAccum_Init  // src: EXE (constructs the BSFixedString at 143256010 from "1stPAccum")
#include "static_object.h"

extern "C" char DAT_143256010[];
extern "C" void sub_1417a5110();

extern "C" void sub_1400b4bc0() {
    static_object::String(DAT_143256010, "1stPAccum", sub_1417a5110);
}
