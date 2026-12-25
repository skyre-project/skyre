// name: FixedString_Front_Init  // src: EXE (constructs the BSFixedString at 14332e378 from "Front")
// sub_1400e88b0 -- e20b static-init thunk (family A). desc=rdata desc_141a6f690.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2650(void);
extern "C" char DAT_14332e378[];
extern "C" char desc_141a6f690[];

extern "C" void sub_1400e88b0(void) {
  BSFixedString_ctor_b0f90(g_strFront, desc_141a6f690);
  atexit((void (*)(void))dtor_1417b2650);
}
