// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 14333af70 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_14333af70[];
extern "C" char desc_1417f0cd0[];
extern "C" void sub_1417b53a0();

extern "C" void sub_1400ef730() {
    static_object::String(DAT_14333af70, desc_1417f0cd0, sub_1417b53a0);
}
