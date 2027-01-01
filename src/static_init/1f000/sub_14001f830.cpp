// name: FixedString_enum_death_Init  // src: EXE (constructs the BSFixedString at 1431e0430 from "enum_death")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0430;
extern "C" const char DAT_14185a2c0[];
extern "C" void BSFixedString_Release_On_4b840();

extern "C" void sub_14001f830() {
    static_object::StringNoexcept(&g_strEnumDeath, str_enumDeath, BSFixedString_Release_On_4b840);
}
