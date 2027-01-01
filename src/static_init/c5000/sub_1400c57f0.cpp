// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259b28 from "self")
#include "static_object.h"

extern "C" char DAT_143259b28[];
extern "C" char desc_1417f4a78[];
extern "C" void sub_1417ae650();

extern "C" void sub_1400c57f0() {
    static_object::StringNoexcept(DAT_143259b28, desc_1417f4a78, sub_1417ae650);
}
