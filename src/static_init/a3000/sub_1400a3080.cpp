// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 143244020 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_143244020[];
extern "C" void sub_141799ff0();

extern "C" void sub_1400a3080() {
    static_object::String(DAT_143244020, "DrawWorldInit", sub_141799ff0);
}
