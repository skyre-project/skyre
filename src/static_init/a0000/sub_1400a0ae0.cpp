// name: FixedString_Misc_Init  // src: EXE (constructs the BSFixedString at 143242740 from "~Misc")
#include "static_object.h"

extern "C" char DAT_143242740[];
extern "C" void sub_141798110();

extern "C" void sub_1400a0ae0() {
    static_object::String(DAT_143242740, "~Misc", sub_141798110);
}
