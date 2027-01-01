// name: FixedString_DragonMountEnterInstant_Init  // src: EXE (constructs the BSFixedString at 143243f68 from "DragonMountEnterInstant")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_143243f68[];
extern "C" void sub_141799d50();

extern "C" void sub_1400a2850() {
    static_object::String(g_strDragonMountEnterInstant, "DragonMountEnterInstant", sub_141799d50);
}
