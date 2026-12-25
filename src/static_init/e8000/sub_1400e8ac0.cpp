// name: FixedString_FRN_Init  // src: EXE (constructs the BSFixedString at 14332e398 from "FRN")
// sub_1400e8ac0 -- e20b static-init thunk (family A). desc=rdata desc_141a6f698.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2700(void);
extern "C" char DAT_14332e398[];
extern "C" char desc_141a6f698[];

extern "C" void sub_1400e8ac0(void) {
  BSFixedString_ctor_b0f90(g_strFRN, desc_141a6f698);
  atexit((void (*)(void))dtor_1417b2700);
}
