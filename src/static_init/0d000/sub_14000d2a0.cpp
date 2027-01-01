// name: FixedString_1stPersonDraw_Init  // src: EXE (constructs the BSFixedString at 14219e718 from "1stPersonDraw")
#include "static_object.h"

extern "C" char DAT_14219e718[];
extern "C" void BSFixedString_Release_On_3fdb0();

extern "C" void sub_14000d2a0() {
    static_object::String(DAT_14219e718, "1stPersonDraw", BSFixedString_Release_On_3fdb0);
}
