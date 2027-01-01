// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 1432208d8 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_1432208d8[];
extern "C" void sub_1417931d0();

extern "C" void sub_140097870() {
    static_object::String(DAT_1432208d8, "InvalidateAccum", sub_1417931d0);
}
