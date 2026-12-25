// name: FixedString_Lay_Init  // src: EXE (constructs the BSFixedString at 14332e358 from "Lay")
// sub_1400e89a0 -- e20b static-init thunk (family A). desc=rdata desc_141a6f67c.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b26a0(void);
extern "C" char DAT_14332e358[];
extern "C" char desc_141a6f67c[];

extern "C" void sub_1400e89a0(void) {
  BSFixedString_ctor_b0f90(g_strLay, desc_141a6f67c);
  atexit((void (*)(void))dtor_1417b26a0);
}
