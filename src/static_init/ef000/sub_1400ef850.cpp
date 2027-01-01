// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 14333af08 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_14333af08[];
extern "C" char desc_1417f0be0[];
extern "C" void sub_1417b5400();

extern "C" void sub_1400ef850() {
    static_object::String(DAT_14333af08, desc_1417f0be0, sub_1417b5400);
}
