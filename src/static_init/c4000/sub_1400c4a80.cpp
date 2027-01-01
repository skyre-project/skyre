// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259188 from "self")
#include "static_object.h"

extern "C" char DAT_143259188[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ada10();

extern "C" void sub_1400c4a80() {
    static_object::StringNoexcept(DAT_143259188, desc_1417f4a78, sub_1417ada10);
}
