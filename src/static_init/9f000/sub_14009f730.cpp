// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 1432424c8 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_1432424c8[];
extern "C" void sub_141797650();

extern "C" void sub_14009f730() {
    static_object::String(DAT_1432424c8, "DrawWorldInit", sub_141797650);
}
