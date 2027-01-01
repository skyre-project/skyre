// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 1431e0cd0 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_1431e0cd0[];
extern "C" void sub_14174e3a0();

extern "C" void sub_140024470() {
    static_object::String(DAT_1431e0cd0, "WaitOnUIUD", sub_14174e3a0);
}
