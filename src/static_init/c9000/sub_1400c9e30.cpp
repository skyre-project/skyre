// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 14325a5b0 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_14325a5b0[];
extern "C" void sub_1417afe80();

extern "C" void sub_1400c9e30() {
    static_object::String(DAT_14325a5b0, "DrawWorldRoot", sub_1417afe80);
}
