// name: FixedString_PAP_Init  // src: EXE (constructs the BSFixedString at 14332e1d0 from "PAP")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14332e1d0[];
extern "C" char desc_141a6c854[];
extern "C" void sub_1417b2420();

extern "C" void sub_1400e8350() {
    static_object::String(g_strPAP, desc_141a6c854, sub_1417b2420);
}
