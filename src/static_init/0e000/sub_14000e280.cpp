// name: StaticInit_BSFixedString_1421a36a0  // src: GUESS (confidence: high) (constructs a global BSFixedString, empty, frees it at exit with sub_141740590; no other use in our code)
#include "static_object.h"

extern "C" char g_obj_1421a36a0[];
extern "C" const char g_arg_141b58020[];
extern "C" void BSFixedString_Release_On_40590();

extern "C" void sub_14000e280() {
    static_object::StringNoexcept(g_obj_1421a36a0, g_arg_141b58020, BSFixedString_Release_On_40590);
}
