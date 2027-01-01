// name: FixedString_enum_idle_Init  // src: EXE (constructs the BSFixedString at 1431e0410 from "enum_idle")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0410;
extern "C" const char DAT_14185a280[];
extern "C" void BSFixedString_Release_On_4b860();

extern "C" void sub_14001f8b0() {
    static_object::StringNoexcept(&g_strEnumIdle, str_enumIdle, BSFixedString_Release_On_4b860);
}
