// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 143204500 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_143204500[];
extern "C" void sub_14178fdd0();

extern "C" void sub_14008f7c0() {
    static_object::String(DAT_143204500, "DrawWorldEnd", sub_14178fdd0);
}
