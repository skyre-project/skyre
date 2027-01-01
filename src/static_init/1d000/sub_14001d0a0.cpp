// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1431dfb20 from "self")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431dfb20[];
extern "C" const char DAT_1417f4a78[];
extern "C" void BSFixedString_Release_On_4a360();

extern "C" void sub_14001d0a0() {
    static_object::StringNoexcept(DAT_1431dfb20, str_self, BSFixedString_Release_On_4a360);
}
