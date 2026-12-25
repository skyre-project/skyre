// name: FixedString_BSBoneLOD_Init  // src: EXE (constructs the BSFixedString at 14332fe80 from "BSBoneLOD")
// sub_1400e93d0 -- e20b static-init thunk (family A). desc=rdata desc_141a6ecb8.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2c00(void);
extern "C" char DAT_14332fe80[];
extern "C" char desc_141a6ecb8[];

extern "C" void sub_1400e93d0(void) {
  BSFixedString_ctor_b0f90(g_strBSBoneLOD, desc_141a6ecb8);
  atexit((void (*)(void))dtor_1417b2c00);
}
