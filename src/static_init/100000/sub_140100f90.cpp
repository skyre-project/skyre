// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 1433d5648 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_1433d5648[];
extern "C" char desc_1417f0bb8[];
extern "C" void sub_1417c1e40();

extern "C" void sub_140100f90() {
    static_object::String(DAT_1433d5648, desc_1417f0bb8, sub_1417c1e40);
}
