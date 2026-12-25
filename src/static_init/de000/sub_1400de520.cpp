// name: FixedString_MESHES_SPEEDDATA_Init  // src: EXE (constructs the BSFixedString at 14326fb80 from "MESHES/SPEEDDATA/")
// sub_1400de520 -- e20b static-init thunk (family A). desc=rdata desc_141a07f30.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0ad0(void);
extern "C" char DAT_14326fb80[];
extern "C" char desc_141a07f30[];

extern "C" void sub_1400de520(void) {
  BSFixedString_ctor_b0f90(g_strMESHESSPEEDDATA, desc_141a07f30);
  atexit((void (*)(void))dtor_1417b0ad0);
}
