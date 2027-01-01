// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 143244b30 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_143244b30[];
extern "C" void sub_14179cb00();

extern "C" void sub_1400a6650() {
    static_object::String(DAT_143244b30, "DrawWorldInit", sub_14179cb00);
}
