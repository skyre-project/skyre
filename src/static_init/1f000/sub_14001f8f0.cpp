// name: FixedString_enum_movement_Init  // src: EXE (constructs the BSFixedString at 1431e0440 from "enum_movement")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0440;
extern "C" const char DAT_14185a2e0[];
extern "C" void BSFixedString_Release_On_4b870();

extern "C" void sub_14001f8f0() {
    static_object::StringNoexcept(&g_strEnumMovement, str_enumMovement, BSFixedString_Release_On_4b870);
}
