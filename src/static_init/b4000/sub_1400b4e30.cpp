// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 143255f98 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_143255f98[];
extern "C" void sub_1417a51e0();

extern "C" void sub_1400b4e30() {
    static_object::String(DAT_143255f98, "DrawWorldEnd", sub_1417a51e0);
}
