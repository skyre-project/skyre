// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 14325a010 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a010[];
extern "C" const char DAT_1417f4a78[];
extern "C" void sub_1417af1f0();

extern "C" void sub_1400c7d70() {
    static_object::StringNoexcept(DAT_14325a010, str_self, sub_1417af1f0);
}
