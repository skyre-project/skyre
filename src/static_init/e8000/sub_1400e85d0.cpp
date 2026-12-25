// name: FixedString_BGED_Init  // src: EXE (constructs the BSFixedString at 14332e2b0 from "BGED")
// sub_1400e85d0 -- e20b static-init thunk (family A). desc=rdata desc_141a6e490.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b2500(void);
extern "C" char DAT_14332e2b0[];
extern "C" char desc_141a6e490[];

extern "C" void sub_1400e85d0(void) {
  BSFixedString_ctor_b0f90(BSBehaviorGraphExtraData_TagS, desc_141a6e490);
  atexit((void (*)(void))dtor_1417b2500);
}
