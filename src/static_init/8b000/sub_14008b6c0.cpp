// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 143203488 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_143203488[];
extern "C" void sub_14178e8c0();

extern "C" void sub_14008b6c0() {
    static_object::String(DAT_143203488, "WaitOnUIUD", sub_14178e8c0);
}
