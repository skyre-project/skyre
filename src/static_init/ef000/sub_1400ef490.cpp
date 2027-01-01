// name: FixedString_AccumLight_Init  // src: EXE (constructs the BSFixedString at 14333af20 from "AccumLight")
#include "static_object.h"

extern "C" char DAT_14333af20[];
extern "C" char desc_1417f0c18[];
extern "C" void sub_1417b52c0();

extern "C" void sub_1400ef490() {
    static_object::String(DAT_14333af20, desc_1417f0c18, sub_1417b52c0);
}
