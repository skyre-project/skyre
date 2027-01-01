// name: FixedString_Alias_Init  // src: EXE (constructs the BSFixedString at 1431e0210 from "Alias")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0210;
extern "C" const char DAT_141857574[];
extern "C" void BSFixedString_Release_On_4b340();

extern "C" void sub_14001f0b0() {
    static_object::StringNoexcept(&g_strAlias, str_Alias, BSFixedString_Release_On_4b340);
}
