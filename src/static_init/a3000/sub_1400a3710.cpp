// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 1432440d8 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_1432440d8[];
extern "C" void sub_14179a220();

extern "C" void sub_1400a3710() {
    static_object::String(DAT_1432440d8, "WaitOnUIUD", sub_14179a220);
}
