// name: FixedString_enum_hit_Init  // src: EXE (constructs the BSFixedString at 1431e0428 from "enum_hit")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" void* DAT_1431e0428;
extern "C" const char DAT_14185a2b0[];
extern "C" void BSFixedString_Release_On_4b850();

extern "C" void sub_14001f870() {
    static_object::StringNoexcept(&g_strEnumHit, str_enumHit, BSFixedString_Release_On_4b850);
}
