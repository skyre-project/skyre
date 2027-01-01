// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259b58 from "self")
#include "static_object.h"

extern "C" char DAT_143259b58[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ae6b0();

extern "C" void sub_1400c5970() {
    static_object::StringNoexcept(DAT_143259b58, desc_1417f4a78, sub_1417ae6b0);
}
