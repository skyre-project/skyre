// name: FixedString_enum_weapon_Init  // src: EXE (constructs the BSFixedString at 1431e0438 from "enum_weapon")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0438;
extern "C" const char DAT_14185a2d0[];
extern "C" void BSFixedString_Release_On_4b880();

extern "C" void sub_14001f930() {
    static_object::StringNoexcept(&g_strEnumWeapon, str_enumWeapon, BSFixedString_Release_On_4b880);
}
