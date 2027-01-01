// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 14219e738 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_14219e738[];
extern "C" void BSFixedString_Release_On_40000();

extern "C" void sub_14000d990() {
    static_object::String(DAT_14219e738, "WaitOnUIUD", BSFixedString_Release_On_40000);
}
