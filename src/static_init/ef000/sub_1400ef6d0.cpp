// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 14333aef0 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_14333aef0[];
extern "C" char desc_1417f0bb8[];
extern "C" void sub_1417b5380();

extern "C" void sub_1400ef6d0() {
    static_object::String(DAT_14333aef0, desc_1417f0bb8, sub_1417b5380);
}
