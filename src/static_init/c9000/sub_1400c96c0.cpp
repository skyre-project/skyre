// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 14325a438 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a438[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_1417afc60();

extern "C" void sub_1400c96c0() {
    static_object::StringNoexcept(DAT_14325a438, str_self, sub_1417afc60);
}
