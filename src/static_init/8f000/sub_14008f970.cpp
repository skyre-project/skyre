// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 143204448 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_143204448[];
extern "C" void sub_14178fe60();

extern "C" void sub_14008f970() {
    static_object::String(DAT_143204448, "InvalidateAccum", sub_14178fe60);
}
