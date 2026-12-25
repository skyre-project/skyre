// name: FixedString_IMovementSetPathFollowing_Init  // src: EXE (constructs the BSFixedString at 143350948 from "IMovementSetPathFollowing")
// sub_1400f11a0 -- e21b static-init thunk (family A). desc=rdata desc_141abd328.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5d60(void);
extern "C" char DAT_143350948[];
extern "C" char desc_141abd328[];

extern "C" void sub_1400f11a0(void) {
  BSFixedString_ctor_b0f90(IMovementSetPathFollowing_TypeString, desc_141abd328);
  atexit((void (*)(void))dtor_1417b5d60);
}
