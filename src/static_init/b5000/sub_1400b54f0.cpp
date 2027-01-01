// name: FixedString_WaitOnUIUD_Init  // src: EXE (constructs the BSFixedString at 143255f80 from "WaitOnUIUD")
#include "static_object.h"

extern "C" char DAT_143255f80[];
extern "C" void sub_1417a5420();

extern "C" void sub_1400b54f0() {
    static_object::String(DAT_143255f80, "WaitOnUIUD", sub_1417a5420);
}
