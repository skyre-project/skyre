// name: FixedString_IMovementSetState_Init  // src: EXE (constructs the BSFixedString at 143350900 from "IMovementSetState")
// sub_1400f0f10 -- e21b static-init thunk (family A). desc=rdata desc_141abcdb8.
#include <stdlib.h>
#include "global_names.h"  // global names

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* desc);  // 140eb0f90
extern "C" void dtor_1417b5d00(void);
extern "C" char DAT_143350900[];
extern "C" char desc_141abcdb8[];

extern "C" void sub_1400f0f10(void) {
  BSFixedString_ctor_b0f90(IMovementSetState_TypeString, desc_141abcdb8);
  atexit((void (*)(void))dtor_1417b5d00);
}
