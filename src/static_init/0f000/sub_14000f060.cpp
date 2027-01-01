// name: FixedString_State_Init  // src: EXE (constructs the BSFixedString at 1421a3c80 from "::State")
#include "static_object.h"

extern "C" char g_obj_1421a3c80[];
extern "C" const char g_arg_1417f4a70[];
extern "C" void BSFixedString_Release_On_40f00();

extern "C" void sub_14000f060() {
    static_object::StringNoexcept(g_obj_1421a3c80, g_arg_1417f4a70, BSFixedString_Release_On_40f00);
}
