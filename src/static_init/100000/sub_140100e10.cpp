// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 1433d5758 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_1433d5758[];
extern "C" char desc_1417f0df0[];
extern "C" void sub_1417c1dc0();

extern "C" void sub_140100e10() {
    static_object::String(DAT_1433d5758, desc_1417f0df0, sub_1417c1dc0);
}
