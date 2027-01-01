// name: FixedString_WaitMTRender_Init  // src: EXE (constructs the BSFixedString at 14219e740 from "WaitMTRender")
#include "static_object.h"

extern "C" char DAT_14219e740[];
extern "C" void BSFixedString_Release_On_3fff0();

extern "C" void sub_14000d960() {
    static_object::String(DAT_14219e740, "WaitMTRender", BSFixedString_Release_On_3fff0);
}
