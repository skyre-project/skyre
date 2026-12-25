// name: FixedString_IMovementSetGoal_Init  // src: EXE (constructs the BSFixedString at 143350980 from "IMovementSetGoal")
// sub_1400f1840 -- e21b static-init thunk (family A). desc=rdata desc_141abe4c8.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b60e0(void);
extern "C" char DAT_143350980[];
extern "C" char desc_141abe4c8[];

extern "C" void sub_1400f1840(void) {
  BSFixedString_ctor_b0f90(IMovementSetGoal_TypeString, desc_141abe4c8);
  atexit((void (*)(void))dtor_1417b60e0);
}
