// name: FixedString_CopyMenuBG_Init  // src: EXE (constructs the BSFixedString at 14325a640 from "CopyMenuBG")
#include "static_object.h"

extern "C" char DAT_14325a640[];
extern "C" void sub_1417afde0();

extern "C" void sub_1400c9c50() {
    static_object::String(DAT_14325a640, "CopyMenuBG", sub_1417afde0);
}
