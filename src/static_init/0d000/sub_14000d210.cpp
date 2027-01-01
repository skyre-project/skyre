// name: FixedString_Depth_Init  // src: EXE (constructs the BSFixedString at 14219e690 from "Depth")
#include "static_object.h"

extern "C" char DAT_14219e690[];
extern "C" void BSFixedString_Release_On_3fd80();

extern "C" void sub_14000d210() {
    static_object::String(DAT_14219e690, "Depth", BSFixedString_Release_On_3fd80);
}
