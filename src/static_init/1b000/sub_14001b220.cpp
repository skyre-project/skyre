// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 1431def70 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_1431def70[];
extern "C" void BSFixedString_Release_On_48fe0();

extern "C" void sub_14001b220() {
    static_object::String(DAT_1431def70, "RenderOffScreen", BSFixedString_Release_On_48fe0);
}
