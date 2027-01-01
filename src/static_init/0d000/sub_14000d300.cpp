// name: FixedString_DrawWorldInit_Init  // src: EXE (constructs the BSFixedString at 14219e680 from "DrawWorldInit")
#include "static_object.h"

extern "C" char DAT_14219e680[];
extern "C" void BSFixedString_Release_On_3fdd0();

extern "C" void sub_14000d300() {
    static_object::String(DAT_14219e680, "DrawWorldInit", BSFixedString_Release_On_3fdd0);
}
