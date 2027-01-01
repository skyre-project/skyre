// name: FixedString_Add1stPToZBuffer_Init  // src: EXE (constructs the BSFixedString at 14333af98 from "Add1stPToZBuffer")
#include "static_object.h"

extern "C" char DAT_14333af98[];
extern "C" char desc_1417f0d20[];
extern "C" void sub_1417b52d0();

extern "C" void sub_1400ef4c0() {
    static_object::String(DAT_14333af98, desc_1417f0d20, sub_1417b52d0);
}
