// name: FixedString_conditional_Init  // src: EXE (constructs the BSFixedString at 1431dfb28 from "conditional")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_1431dfb28[];
extern "C" const char DAT_1418368d8[];
extern "C" void BSFixedString_Release_On_4a380();

extern "C" void sub_14001d120() {
    static_object::StringNoexcept(g_strconditional, str_conditional, BSFixedString_Release_On_4a380);
}
