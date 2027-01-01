// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 143255ee0 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_143255ee0[];
extern "C" void sub_1417a5270();

extern "C" void sub_1400b4fe0() {
    static_object::String(DAT_143255ee0, "InvalidateAccum", sub_1417a5270);
}
