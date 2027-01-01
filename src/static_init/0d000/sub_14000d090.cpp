// name: FixedString_1stPersonAccum_Init  // src: EXE (constructs the BSFixedString at 14219e708 from "1stPersonAccum")
#include "static_object.h"

extern "C" char DAT_14219e708[];
extern "C" void BSFixedString_Release_On_3fd00();

extern "C" void sub_14000d090() {
    static_object::String(DAT_14219e708, "1stPersonAccum", BSFixedString_Release_On_3fd00);
}
