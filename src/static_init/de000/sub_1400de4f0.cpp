// name: FixedString_SPD_Init  // src: EXE (constructs the BSFixedString at 14326fb90 from ".SPD")
// sub_1400de4f0 -- e20b static-init thunk (family A). desc=rdata desc_141a07f44.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b0ac0(void);
extern "C" char DAT_14326fb90[];
extern "C" char desc_141a07f44[];

extern "C" void sub_1400de4f0(void) {
  BSFixedString_ctor_b0f90(g_strSPD, desc_141a07f44);
  atexit((void (*)(void))dtor_1417b0ac0);
}
