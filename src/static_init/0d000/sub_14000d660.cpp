// name: FixedString_RenderOffScreen_Init  // src: EXE (constructs the BSFixedString at 14219e628 from "RenderOffScreen")
#include "static_object.h"

extern "C" char DAT_14219e628[];
extern "C" void BSFixedString_Release_On_3fef0();

extern "C" void sub_14000d660() {
    static_object::String(DAT_14219e628, "RenderOffScreen", BSFixedString_Release_On_3fef0);
}
