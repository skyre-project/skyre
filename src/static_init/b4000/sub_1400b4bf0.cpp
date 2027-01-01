// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 143255f50 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_143255f50[];
extern "C" void sub_1417a5120();

extern "C" void sub_1400b4bf0() {
    static_object::String(DAT_143255f50, "1stPersonAccum", sub_1417a5120);
}
