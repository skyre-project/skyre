// name: FixedString_INT_Init  // src: EXE (constructs the BSFixedString at 14332e3f8 from "INT")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e3f8[];
extern "C" char desc_141a70130[];
extern "C" void sub_1417b2740();

extern "C" void sub_1400e8c00() {
    static_object::String(g_strINT, desc_141a70130, sub_1417b2740);
}
