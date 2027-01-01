// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 1431dfe00 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_1431dfe00[];
extern "C" void sub_14174a7f0();

extern "C" void sub_14001dbc0() {
    static_object::String(DAT_1431dfe00, "DrawWorldInit", sub_14174a7f0);
}
