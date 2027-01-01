// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 1433d5660 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_1433d5660[];
extern "C" char desc_1417f0be0[];
extern "C" void sub_1417c1ec0();

extern "C" void sub_140101110() {
    static_object::String(DAT_1433d5660, desc_1417f0be0, sub_1417c1ec0);
}
