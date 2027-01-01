// name: FixedString_DragonMountExit_Init  // src: EXE (constructs the BSFixedString at 143243f78 from "DragonMountExit")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f78[];
extern "C" void sub_141799d70();

extern "C" void sub_1400a28b0() {
    static_object::String(g_strDragonMountExit, "DragonMountExit", sub_141799d70);
}
