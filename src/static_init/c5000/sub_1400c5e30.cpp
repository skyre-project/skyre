// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259bf0 from "self")
#include "static_object.h"

extern "C" char DAT_143259bf0[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ae7e0();

extern "C" void sub_1400c5e30() {
    static_object::StringNoexcept(DAT_143259bf0, desc_1417f4a78, sub_1417ae7e0);
}
