// name: FixedString_IMovementQueryPathFollowing_Init  // src: EXE (constructs the BSFixedString at 143350950 from "IMovementQueryPathFollowing")
// sub_1400f1170 -- e21b static-init thunk (family A). desc=rdata desc_141abd348.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5d50(void);
extern "C" char DAT_143350950[];
extern "C" char desc_141abd348[];

extern "C" void sub_1400f1170(void) {
  BSFixedString_ctor_b0f90(IMovementQueryPathFollowing_TypeString, desc_141abd348);
  atexit((void (*)(void))dtor_1417b5d50);
}
