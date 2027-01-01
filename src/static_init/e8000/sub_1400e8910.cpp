// name: FixedString_Right_Init  // src: EXE (constructs the BSFixedString at 14332e388 from "Right")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e388[];
extern "C" char desc_141b54480[];
extern "C" void sub_1417b2670();

extern "C" void sub_1400e8910() {
    static_object::String(g_strRight, desc_141b54480, sub_1417b2670);
}
