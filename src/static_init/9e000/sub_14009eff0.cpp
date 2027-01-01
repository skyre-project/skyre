// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 1432306a0 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_1432306a0[];
extern "C" void sub_1417972b0();

extern "C" void sub_14009eff0() {
    static_object::String(DAT_1432306a0, "WaitOnUIUD", sub_1417972b0);
}
