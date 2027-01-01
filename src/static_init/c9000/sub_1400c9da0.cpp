// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 14325a600 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_14325a600[];
extern "C" void sub_1417afe50();

extern "C" void sub_1400c9da0() {
    static_object::String(DAT_14325a600, "DrawWorldEnd", sub_1417afe50);
}
