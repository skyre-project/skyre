// name: FixedString_CullingGeometryList_Init  // src: EXE (constructs the BSFixedString at 14332e2f0 from "CullingGeometryList")
// sub_1400e86c0 -- e20b static-init thunk (family A). desc=rdata desc_141a6ee80.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2520(void);
extern "C" char DAT_14332e2f0[];
extern "C" char desc_141a6ee80[];

extern "C" void sub_1400e86c0(void) {
  BSFixedString_ctor_b0f90(g_strCullingGeometryList, desc_141a6ee80);
  atexit((void (*)(void))dtor_1417b2520);
}
