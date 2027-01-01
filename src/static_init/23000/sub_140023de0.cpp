// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 1431e0c18 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_1431e0c18[];
extern "C" void sub_14174e170();

extern "C" void sub_140023de0() {
    static_object::String(DAT_1431e0c18, "DrawWorldInit", sub_14174e170);
}
