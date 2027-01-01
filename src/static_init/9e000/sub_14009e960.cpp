// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 1432305e8 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_1432305e8[];
extern "C" void sub_141797080();

extern "C" void sub_14009e960() {
    static_object::String(DAT_1432305e8, "DrawWorldInit", sub_141797080);
}
