// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 143255f48 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_143255f48[];
extern "C" void sub_1417a5210();

extern "C" void sub_1400b4ec0() {
    static_object::String(DAT_143255f48, "DrawWorldRoot", sub_1417a5210);
}
