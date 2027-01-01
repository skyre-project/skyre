// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259b70 from "self")
#include "static_object.h"

extern "C" char DAT_143259b70[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ae6e0();

extern "C" void sub_1400c5a30() {
    static_object::StringNoexcept(DAT_143259b70, desc_1417f4a78, sub_1417ae6e0);
}
