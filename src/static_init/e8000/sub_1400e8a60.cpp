// name: FixedString_Sit_Init  // src: EXE (constructs the BSFixedString at 14332e350 from "Sit")
// sub_1400e8a60 -- e20b static-init thunk (family A). desc=rdata desc_1418a80e8.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b26e0(void);
extern "C" char DAT_14332e350[];
extern "C" char desc_1418a80e8[];

extern "C" void sub_1400e8a60(void) {
  BSFixedString_ctor_b0f90(g_strSit, desc_1418a80e8);
  atexit((void (*)(void))dtor_1417b26e0);
}
