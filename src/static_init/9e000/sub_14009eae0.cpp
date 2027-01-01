// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 143230600 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_143230600[];
extern "C" void sub_141797100();

extern "C" void sub_14009eae0() {
    static_object::String(DAT_143230600, "InvalidateAccum", sub_141797100);
}
