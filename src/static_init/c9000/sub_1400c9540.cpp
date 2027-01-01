// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 14325a3b8 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14325a3b8[];
extern "C" char DAT_1417f4a78[];
extern "C" void sub_1417afc00();

extern "C" void sub_1400c9540() {
    static_object::StringNoexcept(DAT_14325a3b8, str_self, sub_1417afc00);
}
