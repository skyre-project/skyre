// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 1431df080 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_1431df080[];
extern "C" void sub_1417490f0();

extern "C" void sub_14001b550() {
    static_object::String(DAT_1431df080, "WaitOnUIUD", sub_1417490f0);
}
