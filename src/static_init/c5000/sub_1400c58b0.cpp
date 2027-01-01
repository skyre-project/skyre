// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259b40 from "self")
#include "static_object.h"

extern "C" char DAT_143259b40[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ae680();

extern "C" void sub_1400c58b0() {
    static_object::StringNoexcept(DAT_143259b40, desc_1417f4a78, sub_1417ae680);
}
