// name: FixedString_self_Init  // src: EXE (constructs the BSFixedString at 1421a36b0 from "self")
#include "static_object.h"

extern "C" char g_obj_1421a36b0[];
extern "C" const char g_arg_1417f4a78[];
extern "C" void BSFixedString_Release_On_40730();

extern "C" void sub_14000e4f0() {
    static_object::StringNoexcept(g_obj_1421a36b0, g_arg_1417f4a78, BSFixedString_Release_On_40730);
}
