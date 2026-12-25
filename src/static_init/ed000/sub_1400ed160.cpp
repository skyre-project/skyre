// name: FixedString_BSThread_Init  // src: EXE (constructs the BSFixedString at 143337ae0 from "BSThread")
// sub_1400ed160 -- e21b static-init thunk (family A). desc=rdata desc_141a88b18.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b4fe0(void);
extern "C" char DAT_143337ae0[];
extern "C" char desc_141a88b18[];

extern "C" void sub_1400ed160(void) {
  BSFixedString_ctor_b0f90(g_strBSThread, desc_141a88b18);
  atexit((void (*)(void))dtor_1417b4fe0);
}
