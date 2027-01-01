// name: FixedString_DrawWorldRoot_Init  // src: EXE (constructs the BSFixedString at 14219e700 from "DrawWorldRoot")
#include "static_object.h"

extern "C" char DAT_14219e700[];
extern "C" void BSFixedString_Release_On_3fdf0();

extern "C" void sub_14000d360() {
    static_object::String(DAT_14219e700, "DrawWorldRoot", BSFixedString_Release_On_3fdf0);
}
