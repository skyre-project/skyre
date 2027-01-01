// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259ba8 from "self")
#include "static_object.h"

extern "C" char DAT_143259ba8[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ae750();

extern "C" void sub_1400c5bf0() {
    static_object::StringNoexcept(DAT_143259ba8, desc_1417f4a78, sub_1417ae750);
}
