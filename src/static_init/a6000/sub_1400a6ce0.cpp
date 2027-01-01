// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 143244be8 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_143244be8[];
extern "C" void sub_14179cd30();

extern "C" void sub_1400a6ce0() {
    static_object::String(DAT_143244be8, "WaitOnUIUD", sub_14179cd30);
}
