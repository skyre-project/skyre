// name: FixedString_InvalidateAccum_Init  // src: EXE (constructs the BSFixedString at 14219e698 from "InvalidateAccum")
#include "static_object.h"

extern "C" char DAT_14219e698[];
extern "C" void BSFixedString_Release_On_3fe50();

extern "C" void sub_14000d480() {
    static_object::String(DAT_14219e698, "InvalidateAccum", BSFixedString_Release_On_3fe50);
}
