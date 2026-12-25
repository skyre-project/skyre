// name: FixedString_Lean_Init  // src: EXE (constructs the BSFixedString at 14332e360 from "Lean")
// sub_1400e8a00 -- e20b static-init thunk (family A). desc=rdata desc_141a6f680.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b26c0(void);
extern "C" char DAT_14332e360[];
extern "C" char desc_141a6f680[];

extern "C" void sub_1400e8a00(void) {
  BSFixedString_ctor_b0f90(g_strLean, desc_141a6f680);
  atexit((void (*)(void))dtor_1417b26c0);
}
