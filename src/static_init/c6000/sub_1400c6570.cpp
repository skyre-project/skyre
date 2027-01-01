// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 143259d08 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143259d08[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_1417aea70();

extern "C" void sub_1400c6570() {
    static_object::StringNoexcept(DAT_143259d08, str_self, sub_1417aea70);
}
