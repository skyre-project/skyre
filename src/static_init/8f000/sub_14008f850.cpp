// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 1432044b0 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_1432044b0[];
extern "C" void sub_14178fe00();

extern "C" void sub_14008f850() {
    static_object::String(DAT_1432044b0, "DrawWorldRoot", sub_14178fe00);
}
