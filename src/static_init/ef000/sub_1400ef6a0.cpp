// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 14333afc0 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_14333afc0[];
extern "C" char desc_1417f0d70[];
extern "C" void sub_1417b5370();

extern "C" void sub_1400ef6a0() {
    static_object::String(DAT_14333afc0, desc_1417f0d70, sub_1417b5370);
}
