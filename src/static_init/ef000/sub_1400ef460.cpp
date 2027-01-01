// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 14333af78 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_14333af78[];
extern "C" char desc_1417f0ce0[];
extern "C" void sub_1417b52b0();

extern "C" void sub_1400ef460() {
    static_object::String(DAT_14333af78, desc_1417f0ce0, sub_1417b52b0);
}
