// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 1431e06a8 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_1431e06a8[];
extern "C" void sub_14174c7b0();

extern "C" void sub_1400213a0() {
    static_object::String(DAT_1431e06a8, "DrawWorldRoot", sub_14174c7b0);
}
