// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 14325a2a0 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a2a0[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_1417afb10();

extern "C" void sub_1400c9250() {
    static_object::StringNoexcept(DAT_14325a2a0, str_self, sub_1417afb10);
}
