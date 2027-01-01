// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 14325a4b8 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a4b8[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_1417afd60();

extern "C" void sub_1400c9ab0() {
    static_object::StringNoexcept(DAT_14325a4b8, str_self, sub_1417afd60);
}
