// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0c30 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_1431e0c30[];
extern "C" void sub_14174e1f0();

extern "C" void sub_140023f60() {
    static_object::String(DAT_1431e0c30, "InvalidateAccum", sub_14174e1f0);
}
