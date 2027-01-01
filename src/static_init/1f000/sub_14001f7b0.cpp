// name: FixedString_enum_awake_Init  // src: EXE (constructs the BSFixedString at 1431e0448 from "enum_awake")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0448;
extern "C" const char DAT_14185a2f0[];
extern "C" void BSFixedString_Release_On_4b820();

extern "C" void sub_14001f7b0() {
    static_object::StringNoexcept(&g_strEnumAwake, str_enumAwake, BSFixedString_Release_On_4b820);
}
