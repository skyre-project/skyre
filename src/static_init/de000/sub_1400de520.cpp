// name: FixedString_MESHES_SPEEDDATA_Init  // src: EXE (constructs the BSFixedString at 14326fb80 from "MESHES/SPEEDDATA/")
#include "static_object.h"
#include "global_names.h"  // global names

extern "C" char DAT_14326fb80[];
extern "C" char desc_141a07f30[];
extern "C" void sub_1417b0ad0();

extern "C" void sub_1400de520() {
    static_object::String(g_strMESHESSPEEDDATA, desc_141a07f30, sub_1417b0ad0);
}
