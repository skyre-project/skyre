// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 14325a548 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_14325a548[];
extern "C" void sub_1417afee0();

extern "C" void sub_1400c9f50() {
    static_object::String(DAT_14325a548, "InvalidateAccum", sub_1417afee0);
}
