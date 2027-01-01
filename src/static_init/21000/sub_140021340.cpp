// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 1431e0628 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_1431e0628[];
extern "C" void sub_14174c790();

extern "C" void sub_140021340() {
    static_object::String(DAT_1431e0628, "DrawWorldInit", sub_14174c790);
}
