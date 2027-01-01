// name: FixedString_enum_aware_Init  // src: EXE (constructs the BSFixedString at 1431e0418 from "enum_aware")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0418;
extern "C" const char DAT_14185a290[];
extern "C" void BSFixedString_Release_On_4b830();

extern "C" void sub_14001f7f0() {
    static_object::StringNoexcept(&g_strEnumAware, str_enumAware, BSFixedString_Release_On_4b830);
}
