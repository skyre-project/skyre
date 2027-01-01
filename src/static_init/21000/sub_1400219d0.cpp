// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 1431e06e0 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_1431e06e0[];
extern "C" void sub_14174c9c0();

extern "C" void sub_1400219d0() {
    static_object::String(DAT_1431e06e0, "WaitOnUIUD", sub_14174c9c0);
}
