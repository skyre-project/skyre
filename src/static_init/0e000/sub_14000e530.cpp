// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1421a36a8 from "::State")
#include "static_object.h"

extern "C" char g_obj_1421a36a8[];
extern "C" const char g_arg_1417f4a70[];
extern "C" void BSFixedString_Release_On_40740();

extern "C" void sub_14000e530() {
    static_object::StringNoexcept(g_obj_1421a36a8, g_arg_1417f4a70, BSFixedString_Release_On_40740);
}
