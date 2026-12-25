// name: FixedString_INT_Init  // src: EXE (constructs the BSFixedString at 14332e3f8 from "INT")
// sub_1400e8c00 -- e20b static-init thunk (family A). desc=rdata desc_141a70130.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2740(void);
extern "C" char DAT_14332e3f8[];
extern "C" char desc_141a70130[];

extern "C" void sub_1400e8c00(void) {
  BSFixedString_ctor_b0f90(g_strINT, desc_141a70130);
  atexit((void (*)(void))dtor_1417b2740);
}
