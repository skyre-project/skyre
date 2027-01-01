// name: FixedString_Global_Init  // src: EXE (constructs the BSFixedString at 1431e0218 from "Global")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0218;
extern "C" const char DAT_141839f50[];
extern "C" void BSFixedString_Release_On_4b350();

extern "C" void sub_14001f0f0() {
    static_object::StringNoexcept(&g_strGlobal, str_Global, BSFixedString_Release_On_4b350);
}
