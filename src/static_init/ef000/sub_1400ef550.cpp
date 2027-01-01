// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 14333b000 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_14333b000[];
extern "C" char desc_1417f0df0[];
extern "C" void sub_1417b5300();

extern "C" void sub_1400ef550() {
    static_object::String(DAT_14333b000, desc_1417f0df0, sub_1417b5300);
}
