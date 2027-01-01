// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 1431dfe18 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_1431dfe18[];
extern "C" void sub_14174a870();

extern "C" void sub_14001dd40() {
    static_object::String(DAT_1431dfe18, "InvalidateAccum", sub_14174a870);
}
