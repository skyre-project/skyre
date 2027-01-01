// name: FixedString_INV_Init  // src: EXE (constructs the BSFixedString at 14332fe68 from "INV")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332fe68[];
extern "C" char desc_141a720c0[];
extern "C" void sub_1417b2bf0();

extern "C" void sub_1400e9380() {
    static_object::String(g_strINV, desc_141a720c0, sub_1417b2bf0);
}
