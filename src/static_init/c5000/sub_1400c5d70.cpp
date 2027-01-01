// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259bd8 from "self")
#include "static_object.h"

extern "C" char DAT_143259bd8[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ae7b0();

extern "C" void sub_1400c5d70() {
    static_object::StringNoexcept(DAT_143259bd8, desc_1417f4a78, sub_1417ae7b0);
}
