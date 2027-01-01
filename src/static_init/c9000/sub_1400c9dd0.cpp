// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 14325a530 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_14325a530[];
extern "C" void sub_1417afe60();

extern "C" void sub_1400c9dd0() {
    static_object::String(DAT_14325a530, "DrawWorldInit", sub_1417afe60);
}
