// name: FixedString_enum_attack_Init  // src: EXE (constructs the BSFixedString at 1431e0420 from "enum_attack")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0420;
extern "C" const char DAT_14185a2a0[];
extern "C" void BSFixedString_Release_On_4b810();

extern "C" void sub_14001f770() {
    static_object::StringNoexcept(&g_strEnumAttack, str_enumAttack, BSFixedString_Release_On_4b810);
}
