// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 1431e0640 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_1431e0640[];
extern "C" void sub_14174c810();

extern "C" void sub_1400214c0() {
    static_object::String(DAT_1431e0640, "InvalidateAccum", sub_14174c810);
}
