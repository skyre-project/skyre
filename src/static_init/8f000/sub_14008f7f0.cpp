// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 143204430 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_143204430[];
extern "C" void sub_14178fde0();

extern "C" void sub_14008f7f0() {
    static_object::String(DAT_143204430, "DrawWorldInit", sub_14178fde0);
}
