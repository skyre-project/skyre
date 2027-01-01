// name: FixedString_Open_Init  // src: EXE (constructs the BSFixedString at 1421a37c8 from "Open")
#include "static_object.h"

extern "C" char g_obj_1421a37c8[];
extern "C" const char g_arg_1417e0084[];
extern "C" void BSFixedString_Release_On_40950();

extern "C" void sub_14000e7a0() {
    static_object::StringNoexcept(g_obj_1421a37c8, g_arg_1417e0084, BSFixedString_Release_On_40950);
}
