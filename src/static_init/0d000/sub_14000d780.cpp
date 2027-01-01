// name: FixedString_ScreenSplatterUD_Init  // src: EXE (constructs the BSFixedString at 14219e670 from "ScreenSplatterUD")
#include "static_object.h"

extern "C" char DAT_14219e670[];
extern "C" void BSFixedString_Release_On_3ff50();

extern "C" void sub_14000d780() {
    static_object::String(DAT_14219e670, "ScreenSplatterUD", BSFixedString_Release_On_3ff50);
}
