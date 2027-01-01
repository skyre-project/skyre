// name: FixedString_DragonMountEnter_Init  // src: EXE (constructs the BSFixedString at 143243f70 from "DragonMountEnter")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f70[];
extern "C" void sub_141799d60();

extern "C" void sub_1400a2880() {
    static_object::String(g_strDragonMountEnter, "DragonMountEnter", sub_141799d60);
}
