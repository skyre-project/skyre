// name: FixedString_DrawWorldEnd_Init  // src: EXE (constructs the BSFixedString at 14219e750 from "DrawWorldEnd")
#include "static_object.h"

extern "C" char DAT_14219e750[];
extern "C" void BSFixedString_Release_On_3fdc0();

extern "C" void sub_14000d2d0() {
    static_object::String(DAT_14219e750, "DrawWorldEnd", BSFixedString_Release_On_3fdc0);
}
