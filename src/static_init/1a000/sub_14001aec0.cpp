// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 1431defc8 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_1431defc8[];
extern "C" void BSFixedString_Release_On_48ec0();

extern "C" void sub_14001aec0() {
    static_object::String(DAT_1431defc8, "DrawWorldInit", BSFixedString_Release_On_48ec0);
}
