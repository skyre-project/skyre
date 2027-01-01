// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 14219e790 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_14219e790[];
extern "C" void BSFixedString_Release_On_3fd50();

extern "C" void sub_14000d180() {
    static_object::String(DAT_14219e790, "CopyMenuBG", BSFixedString_Release_On_3fd50);
}
