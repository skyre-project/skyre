// name: FixedString_Scrolls_Init  // src: EXE (constructs the BSFixedString at 143242718 from "~Scrolls")
#include "static_object.h"

extern "C" char DAT_143242718[];
extern "C" void sub_141798130();

extern "C" void sub_1400a0b40() {
    static_object::String(DAT_143242718, "~Scrolls", sub_141798130);
}
