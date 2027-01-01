// name: FixedString_Close_Init  // src: EXE (constructs the BSFixedString at 1421a37d0 from "Close")
#include "static_object.h"

extern "C" char g_obj_1421a37d0[];
extern "C" const char g_arg_1417f814c[];
extern "C" void BSFixedString_Release_On_40940();

extern "C" void sub_14000e760() {
    static_object::StringNoexcept(g_obj_1421a37d0, g_arg_1417f814c, BSFixedString_Release_On_40940);
}
