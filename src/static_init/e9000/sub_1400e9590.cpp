// name: FixedString_BSNUScale_Init  // src: EXE (constructs the BSFixedString at 14332ff48 from "BSNUScale")
// sub_1400e9590 -- e20b static-init thunk (family A). desc=rdata desc_141a737d0.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2c20(void);
extern "C" char DAT_14332ff48[];
extern "C" char desc_141a737d0[];

extern "C" void sub_1400e9590(void) {
  BSFixedString_ctor_b0f90(BSNonUniformScaleExtraData_TagS, desc_141a737d0);
  atexit((void (*)(void))dtor_1417b2c20);
}
