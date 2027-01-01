// name: FixedString_DragonMountDeath_Init  // src: EXE (constructs the BSFixedString at 143243f80 from "DragonMountDeath")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f80[];
extern "C" void sub_141799d40();

extern "C" void sub_1400a2820() {
    static_object::String(g_strDragonMountDeath, "DragonMountDeath", sub_141799d40);
}
