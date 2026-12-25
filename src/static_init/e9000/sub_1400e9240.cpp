// name: FixedString_DOLRED_Init  // src: EXE (constructs the BSFixedString at 14332e468 from "DOLRED")
// sub_1400e9240 -- e20b static-init thunk (family A). desc=rdata desc_141a71148.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2ad0(void);
extern "C" char DAT_14332e468[];
extern "C" char desc_141a71148[];

extern "C" void sub_1400e9240(void) {
  BSFixedString_ctor_b0f90(g_strDOLRED, desc_141a71148);
  atexit((void (*)(void))dtor_1417b2ad0);
}
