// name: FixedString_IMovementQueryActorAvoidance_Init  // src: EXE (constructs the BSFixedString at 143350b38 from "IMovementQueryActorAvoidance")
// sub_1400f34c0 -- e21b static-init thunk (family A). desc=rdata desc_141ac5af8.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b6de0(void);
extern "C" char DAT_143350b38[];
extern "C" char desc_141ac5af8[];

extern "C" void sub_1400f34c0(void) {
  BSFixedString_ctor_b0f90(IMovementQueryActorAvoidance_TypeString, desc_141ac5af8);
  atexit((void (*)(void))dtor_1417b6de0);
}
