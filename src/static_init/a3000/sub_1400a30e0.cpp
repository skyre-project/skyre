// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 1432440a0 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_1432440a0[];
extern "C" void sub_14179a010();

extern "C" void sub_1400a30e0() {
    static_object::String(DAT_1432440a0, "DrawWorldRoot", sub_14179a010);
}
